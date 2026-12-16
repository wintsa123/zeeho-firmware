// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、strtoll、FUN_001a0fa8，操作全局量 LAB_001b096e、LAB_001b0966，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b0928
// 地址：0x1b0928
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b0928(char *param_1,undefined4 *param_2,int param_3,longlong *param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  char *local_1c;

  piVar2 = __errno_location();
  *piVar2 = 0;
  *(undefined4 *)param_4 = 0;
  *(undefined4 *)((int)param_4 + 4) = 0;
  cVar1 = *param_1;
  do {
    if (cVar1 == '\0') {
LAB_001b096e:
      lVar5 = strtoll(param_1,&local_1c,param_3);
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = local_1c;
      }
      if (*piVar2 == 0x22) {
        uVar4 = 1;
      }
      else {
        if (local_1c != param_1) {
          *param_4 = lVar5;
          return 0;
        }
LAB_001b0966:
        uVar4 = 2;
      }
      return uVar4;
    }
    iVar3 = FUN_001a0fa8();
    if (iVar3 == 0) {
      if (*param_1 == '-') {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = param_1;
        }
        goto LAB_001b0966;
      }
      goto LAB_001b096e;
    }
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  } while( true );
}
