// 功能：实现 phydm_avg_phystatus_init：初始化、分配或创建对象并建立所需关联；调用 odm_move_memory，使用字符串 "%s unsupported hw_chplan:0x%02X "，并访问全局量 DAT_001a0017，读写参数对象字段。
// 名称：phydm_avg_phystatus_init
// 地址：0xd0c02
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_avg_phystatus_init(int param_1)

{
  undefined4 local_44;
  undefined4 uStack_40;
  char *pcStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined2 local_30;
  undefined4 local_2e;
  undefined4 local_2a;
  char *local_26;
  undefined *local_22;
  undefined4 local_1e;
  undefined2 local_1a;

  local_2e = 0x80005;
  local_2a = 0xe000b;
  local_26 = "%s unsupported hw_chplan:0x%02X\n";
  local_22 = &DAT_001a0017;
  local_1e = 0x20001d;
  local_1a = 0x23;
  local_44 = 0x80005;
  uStack_40 = 0xe000b;
  pcStack_3c = "%s unsupported hw_chplan:0x%02X\n";
  puStack_38 = &DAT_001a0017;
  uStack_34 = 0x20001d;
  local_30 = 0x23;
  odm_move_memory(param_1,param_1 + 0x60a,&local_2e,0x16);
  odm_move_memory(param_1,param_1 + 0x620,&local_44,0x16);
  return;
}
