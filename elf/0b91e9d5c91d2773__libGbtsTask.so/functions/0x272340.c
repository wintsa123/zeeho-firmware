// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00272258、FUN_002722a4、FLOW_FixConfig、CID_StoreConfiguration、L2CA_FreeConfigPtrs，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00272340
// 地址：0x272340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00272340(int param_1)

{
  undefined4 *puVar1;
  undefined2 local_72;
  undefined4 local_70;
  undefined1 auStack_6c [36];
  undefined1 auStack_48 [36];
  int local_24;

  puVar1 = *(undefined4 **)(param_1 + 0x14);
  local_24 = __stack_chk_guard;
  if (puVar1 != (undefined4 *)0x0) {
    local_70 = *puVar1;
    local_72 = *(undefined2 *)(puVar1 + 1);
    FUN_00272258(&local_70,&local_72,auStack_6c);
    FUN_002722a4(auStack_6c,puVar1[2],*(undefined2 *)(puVar1 + 3),1);
    local_72 = *(undefined2 *)(puVar1 + 5);
    local_70 = puVar1[4];
    FUN_00272258(&local_70,&local_72,auStack_48);
    FUN_002722a4(auStack_48,puVar1[6],*(undefined2 *)(puVar1 + 7),0);
    FLOW_FixConfig(param_1,auStack_48,1);
    if ((*(char *)(param_1 + 0x2b) != '\0') && (*(char *)(param_1 + 0x2c) != '\0')) {
      CID_StoreConfiguration(param_1,auStack_6c,auStack_48);
    }
    L2CA_FreeConfigPtrs(auStack_6c);
    L2CA_FreeConfigPtrs(auStack_48);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
