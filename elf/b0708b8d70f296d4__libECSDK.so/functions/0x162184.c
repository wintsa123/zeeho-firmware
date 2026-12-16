// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 GetRRDisplayString_rdb、debugf_、FUN_00161f8c、CompleteDeregistration，使用字符串 "CheckRmvEventsForLocalRecords: Generating loc…"，并访问全局量 LAB_001621b4，根据条件分支处理。
// 名称：FUN_00162184
// 地址：0x162184
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00162184(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x1fcc);
  do {
    do {
      piVar1 = piVar3;
      if (piVar1 == (int *)0x0) {
        return;
      }
      if ((*(char *)(piVar1 + 0x20) == '\0') || (*(char *)(piVar1 + 1) != '\x01'))
      goto LAB_001621b4;
      uVar2 = GetRRDisplayString_rdb
                        (piVar1 + 1,piVar1[9] + 4,param_1 + 0x37,*(char *)(piVar1 + 0x20),param_4);
      debugf_("CheckRmvEventsForLocalRecords: Generating local RMV events for %s",uVar2);
      *(undefined1 *)(piVar1 + 1) = 8;
      FUN_00161f8c(param_1,piVar1,0);
      piVar3 = *(int **)(param_1 + 0x1fcc);
    } while (*(int **)(param_1 + 0x1fcc) != piVar1);
    *(undefined1 *)(piVar1 + 1) = 1;
    *(undefined1 *)(piVar1 + 0x20) = 0;
    if (piVar1[0x1e] - 2U < 2) {
      CompleteDeregistration(param_1,piVar1);
    }
    piVar3 = *(int **)(param_1 + 0x1fcc);
    if (piVar3 == piVar1) {
LAB_001621b4:
      piVar3 = (int *)*piVar1;
      *(int **)(param_1 + 0x1fcc) = piVar3;
    }
  } while( true );
}
