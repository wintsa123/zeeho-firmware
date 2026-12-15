// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0011724e、printk、FUN_0011739a、FUN_0011746e，使用字符串 "[ERR]chk fw chksum!! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_001175e4
// 地址：0x1175e4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_001175e4(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined1 local_11;

  iVar3 = *(int *)(param_1 + 0x104);
  local_18 = 0;
  local_11 = 1;
  local_1c = param_5;
  pcVar4 = *(code **)(iVar3 + 0xdc);
  uVar1 = (**(code **)(iVar3 + 0xd8))(param_1,0x1208);
  (*pcVar4)(param_1,0x1208,uVar1 | 0x2000000);
  while( true ) {
    if (local_1c == 0) {
      iVar3 = FUN_0011724e(param_1,param_4);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        printk("[ERR]chk fw chksum!!\n");
      }
      return iVar3;
    }
    if (local_1c < *(uint *)(param_1 + 0x110)) {
      local_20 = local_1c;
    }
    else {
      local_20 = *(uint *)(param_1 + 0x110);
    }
    iVar2 = FUN_0011739a(param_1,param_3 >> 7 & 0xffff,param_2 + local_18,local_20);
    if (iVar2 != 0) break;
    iVar2 = FUN_0011746e(param_1,iVar3,param_3 + *(byte *)(param_1 + 0xb6) + 0x18780000,
                         param_4 + local_18,local_20,local_11);
    if (iVar2 != 0) {
      printk("[ERR]iddma dlfw!!\n");
      return iVar2;
    }
    local_11 = 0;
    local_18 = local_20 + local_18;
    local_1c = local_1c - local_20;
  }
  printk("[ERR]send fw pkt!!\n");
  return iVar2;
}
