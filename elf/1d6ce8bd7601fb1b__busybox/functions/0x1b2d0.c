// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0009d972、FUN_0008b8ec、FUN_000974c8，使用字符串 "number %s is not in %llu..%llu range"，并访问全局量 LAB_0001b35e，根据条件分支处理。
// 名称：FUN_0001b2d0
// 地址：0x1b2d0
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0001b2d0(char *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *local_2c [2];

  cVar1 = *param_1;
  if ((((cVar1 != '-') && (cVar1 != '+')) && ((byte)(cVar1 - 9U) != 0x17)) &&
     (4 < (byte)(cVar1 - 9U))) {
    piVar2 = (int *)FUN_000986b4();
    iVar5 = *piVar2;
    *piVar2 = 0;
    uVar3 = FUN_0009d972(param_1,local_2c,param_2);
    if ((*piVar2 == 0) && (local_2c[0] != param_1)) {
      *piVar2 = iVar5;
      if (param_5 != 0) {
        for (; uVar4 = *(uint *)(param_5 + 4), uVar4 != 0; param_5 = param_5 + 8) {
          iVar5 = FUN_0008b8ec(param_5,local_2c[0]);
          if (iVar5 == 0) {
            if ((int)((ulonglong)uVar4 * (ulonglong)uVar3 >> 0x20) != 0) goto LAB_0001b35e;
            uVar3 = uVar4 * uVar3;
            goto LAB_0001b356;
          }
        }
      }
      if (*local_2c[0] == '\0') {
LAB_0001b356:
        if ((param_3 <= uVar3) && (uVar3 <= param_4)) {
          return uVar3;
        }
LAB_0001b35e:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("number %s is not in %llu..%llu range",param_1,param_3,0,param_4,0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("invalid number \'%s\'",param_1);
}
