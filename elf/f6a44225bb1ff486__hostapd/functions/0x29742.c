// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077f5c、FUN_0003380c、FUN_00032d1c、FUN_00076f76，使用字符串 "Init Counter"，并访问全局量 DAT_0008da4f，根据条件分支处理。
// 名称：FUN_00029742
// 地址：0x29742
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00029742(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_44;
  undefined2 local_40;
  undefined1 auStack_3e [8];
  int local_36;
  undefined1 auStack_30 [32];

  iVar1 = FUN_00077f5c(param_2 + 0x48,0x20);
  if (-1 < iVar1) {
    FUN_0003380c(2,&DAT_0008da4f,param_2 + 0x48,0x20);
    local_44 = *(undefined4 *)(param_1 + 0x618);
    local_40 = *(undefined2 *)(param_1 + 0x61c);
    FUN_00032d1c(auStack_3e);
    local_36 = param_2;
    iVar1 = FUN_00077f5c(auStack_30,0x20);
    if (-1 < iVar1) {
      iVar1 = FUN_00076f76(auStack_30,0x20,"Init Counter",&local_44,0x12,param_2 + 0x21,0x20);
      if (-1 < iVar1) {
        FUN_0003380c(2,"Key Counter",param_2 + 0x21,0x20);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
