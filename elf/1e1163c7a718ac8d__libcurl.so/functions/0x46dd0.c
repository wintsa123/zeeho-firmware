// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、strtoll，操作全局量 LAB_00046e1a、LAB_00046e12，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046dd0
// 地址：0x46dd0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00046dd0(byte *param_1,undefined4 *param_2,int param_3,longlong *param_4)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  longlong lVar5;
  byte *local_24 [2];

  piVar3 = __errno_location();
  *piVar3 = 0;
  *param_4 = 0;
  bVar1 = *param_1;
  do {
    uVar2 = (uint)bVar1;
    if (uVar2 == 0) {
LAB_00046e1a:
      lVar5 = strtoll((char *)param_1,(char **)local_24,param_3);
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = local_24[0];
      }
      if (*piVar3 == 0x22) {
        uVar4 = 1;
      }
      else {
        if (param_1 != local_24[0]) {
          *param_4 = lVar5;
          return 0;
        }
LAB_00046e12:
        uVar4 = 2;
      }
      return uVar4;
    }
    if (uVar2 != 9 && uVar2 != 0x20) {
      if ((uVar2 == 0x2d) || (uVar2 - 10 < 4)) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = param_1;
        }
        goto LAB_00046e12;
      }
      goto LAB_00046e1a;
    }
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  } while( true );
}
