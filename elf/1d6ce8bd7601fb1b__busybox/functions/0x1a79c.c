// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009d94a、FUN_0008b8ec、FUN_000974c8，使用字符串 "number %s is not in %llu..%llu range"，并访问全局量 LAB_0001a85a，根据条件分支处理。
// 名称：FUN_0001a79c
// 地址：0x1a79c
// 组件：busybox
// 反编译器：Ghidra 12.2

ulonglong FUN_0001a79c(char *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  ulonglong uVar9;
  char *local_2c [2];

  cVar1 = *param_1;
  if ((((cVar1 != '-') && (cVar1 != '+')) && ((byte)(cVar1 - 9U) != 0x17)) &&
     (4 < (byte)(cVar1 - 9U))) {
    piVar3 = (int *)FUN_000986b4();
    iVar5 = *piVar3;
    *piVar3 = 0;
    uVar9 = FUN_0009d94a(param_1,local_2c,param_2);
    uVar6 = (uint)(uVar9 >> 0x20);
    if ((*piVar3 == 0) && (param_1 != local_2c[0])) {
      *piVar3 = iVar5;
      if (param_5 != 0) {
        for (; uVar7 = *(uint *)(param_5 + 4), uVar7 != 0; param_5 = param_5 + 8) {
          iVar5 = FUN_0008b8ec(param_5,local_2c[0]);
          if (iVar5 == 0) {
            bVar8 = false;
            lVar2 = (uVar9 & 0xffffffff) * (ulonglong)uVar7;
            uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
            if ((uVar6 != 0) &&
               ((int)((ulonglong)uVar6 * (ulonglong)uVar7 + (ulonglong)uVar4 >> 0x20) != 0)) {
              bVar8 = true;
            }
            if (bVar8) goto LAB_0001a85a;
            uVar9 = CONCAT44(uVar4 + uVar7 * uVar6,(int)lVar2);
            goto LAB_0001a852;
          }
        }
      }
      if (*local_2c[0] == '\0') {
LAB_0001a852:
        uVar6 = (uint)(uVar9 >> 0x20);
        bVar8 = uVar6 <= param_4;
        if (param_4 == uVar6) {
          bVar8 = (uint)uVar9 <= param_3;
        }
        if (bVar8) {
          return uVar9;
        }
LAB_0001a85a:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("number %s is not in %llu..%llu range",param_1,0,0,param_3,param_4);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("invalid number \'%s\'",param_1);
}
