// 功能：实现 phydm_set_cck_preamble_hdr_jgr3：设置、写入或发送数据；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_cck_preamble_hdr_jgr3
// 地址：0xee99a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_cck_preamble_hdr_jgr3(int param_1,int param_2)

{
  undefined1 uVar1;

  if (*(char *)(param_1 + 0x63f4) == '\0') {
    return;
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    odm_set_bb_reg(param_1,0x1e64,0xffffffff,
                   *(uint *)(param_2 + 8) | (uint)*(ushort *)(param_2 + 0x12) << 0x10);
    odm_set_bb_reg(param_1,0x1e68,0xffffffff,
                   (uint)*(ushort *)(param_2 + 0x18) << 0x10 | (uint)*(byte *)(param_2 + 0x15) << 8
                   | (uint)*(byte *)(param_2 + 0x14));
    odm_set_bb_reg(param_1,0x1e6c,0xffff,*(undefined2 *)(param_2 + 0x1a));
    odm_set_bb_reg(param_1,0x1e6c,0x10000,(*(byte *)(param_2 + 3) & 1) == 0);
  }
  else {
    uVar1 = *(undefined1 *)(param_2 + 1);
    odm_set_bb_reg(param_1,0x2a04,0x3ff0000,*(undefined4 *)(param_2 + 8));
    odm_set_bb_reg(param_1,0x2a08,0x400000,*(byte *)(param_2 + 0x16) & 1);
    odm_set_bb_reg(param_1,0x2a08,0x300000,uVar1);
    odm_set_bb_reg(param_1,0x2a08,0x1ffff,*(undefined4 *)(param_2 + 0xc));
    odm_set_bb_reg(param_1,0x2a04,0x20,0);
    odm_set_bb_reg(param_1,0x2a08,0x80000,(*(byte *)(param_2 + 3) & 1) != 0);
  }
  return;
}
