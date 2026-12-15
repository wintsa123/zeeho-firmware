// 功能：实现 halbtcoutsrc_ReadLIndirectReg：查询、读取或获取所需数据；调用 halbtcoutsrc_WaitLIndirectReg_Ready、halbtcoutsrc_Write4Byte、halbtcoutsrc_Read4Byte，根据条件分支处理，读写参数对象字段。
// 名称：halbtcoutsrc_ReadLIndirectReg
// 地址：0xaae42
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
halbtcoutsrc_ReadLIndirectReg(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;

  if (*(char *)(*(int *)(param_1 + 0x2f0) + 0x1e) == '\0') {
    uVar2 = 0;
  }
  else {
    halbtcoutsrc_WaitLIndirectReg_Ready();
    cVar1 = *(char *)(*(int *)(param_1 + 0x2f0) + 0x20);
    if (cVar1 == '\0') {
      halbtcoutsrc_Write4Byte(param_1,0x1700,param_2 | 0x800f0000,0,param_4);
      uVar2 = halbtcoutsrc_Read4Byte(param_1,0x1708);
    }
    else if (cVar1 == '\x01') {
      halbtcoutsrc_Write4Byte(param_1,0x7c0,param_2 | 0x800f0000,1,param_4);
      uVar2 = halbtcoutsrc_Read4Byte(param_1,0x7c8);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
