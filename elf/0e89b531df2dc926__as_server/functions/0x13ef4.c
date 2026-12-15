// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000386cc、FUN_0003af00、sem_wait、FUN_000386ec，使用字符串 "src/AudioService.cpp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013ef4
// 地址：0x13ef4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00013ef4(int param_1)

{
  int iVar1;
  undefined1 auStack_28 [28];

  FUN_000386cc(auStack_28,"src/AudioService.cpp","threadLoop",0xe5,1,0);
  iVar1 = FUN_0003af00(param_1);
  if (iVar1 == 0) {
    sem_wait((sem_t *)(param_1 + 0x8c));
  }
  FUN_000386ec(auStack_28);
  return 0;
}
