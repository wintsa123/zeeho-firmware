// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094b7a、FUN_0004bac4、FUN_00096e28、FUN_000986b4、FUN_00099778，使用字符串 "wait: pid %d is not a child of this shell"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004bb58
// 地址：0x4bb58
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0004bb58(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint local_24;

  local_24 = param_2;
  piVar1 = (int *)FUN_00094b7a();
  if (*piVar1 == 0) {
    uVar5 = FUN_0004bac4(0);
  }
  else {
    do {
      iVar2 = FUN_00096e28(*piVar1,0,10);
      piVar3 = (int *)FUN_000986b4();
      if ((*piVar3 == 0) && (0 < iVar2)) {
        iVar4 = FUN_00099778(iVar2,&local_24,1);
        if (iVar4 < 0) {
          if (*piVar3 == 10) {
            if (*(int *)(DAT_000d9a80 + 0x18) == iVar2) {
              uVar5 = *(uint *)(DAT_000d9a80 + 0x60);
              goto LAB_0004bbc8;
            }
            FUN_000974ac("wait: pid %d is not a child of this shell",iVar2);
          }
          else {
            FUN_000977ac("wait %s",*piVar1);
          }
LAB_0004bc08:
          uVar5 = 0x7f;
        }
        else if (iVar4 == 0) {
          iVar4 = 0;
LAB_0004bbac:
          uVar5 = FUN_0004bac4(iVar4,iVar2);
        }
        else {
          FUN_0004b8e8(0,iVar2,local_24);
          if ((local_24 & 0xffff) - 1 < 0xff) {
            uVar5 = (local_24 & 0x7f) + 0x80;
          }
          else {
            uVar5 = (local_24 & 0xffff) >> 8;
          }
        }
      }
      else if (*(char *)*piVar1 == '%') {
        iVar4 = FUN_00049860((char *)*piVar1);
        if (iVar4 == 0) goto LAB_0004bc08;
        uVar5 = FUN_000486e8();
        if ((int)uVar5 < 0) {
          iVar2 = 0;
          goto LAB_0004bbac;
        }
        FUN_0004b7ec();
      }
      else {
        uVar5 = 1;
        FUN_000974ac("wait: \'%s\': not a pid or valid job spec");
      }
LAB_0004bbc8:
      piVar1 = piVar1 + 1;
    } while (*piVar1 != 0);
  }
  return uVar5;
}
