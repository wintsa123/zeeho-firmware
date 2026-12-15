// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3ec4、FUN_000208a8、FUN_0001f9e4、FUN_000c57a0，使用字符串 "Init Counter"，并访问全局量 DAT_001395fe，根据条件分支处理。
// 名称：FUN_000a640a
// 地址：0xa640a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000a640a(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_44;
  undefined2 local_40;
  undefined1 auStack_3e [8];
  int local_36;
  undefined1 auStack_30 [32];

  iVar1 = FUN_000b3ec4(param_2 + 0x48,0x20);
  if (-1 < iVar1) {
    FUN_000208a8(2,&DAT_001395fe,param_2 + 0x48,0x20);
    local_44 = *(undefined4 *)(param_1 + 0xf0);
    local_40 = *(undefined2 *)(param_1 + 0xf4);
    FUN_0001f9e4(auStack_3e);
    local_36 = param_2;
    iVar1 = FUN_000b3ec4(auStack_30,0x20);
    if (-1 < iVar1) {
      iVar1 = FUN_000c57a0(auStack_30,0x20,"Init Counter",&local_44,0x12,param_2 + 0x21,0x20);
      if (-1 < iVar1) {
        FUN_000208a8(2,"Key Counter",param_2 + 0x21,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
