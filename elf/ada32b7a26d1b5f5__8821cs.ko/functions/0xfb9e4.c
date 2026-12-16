// 功能：实现 _iqk_indirect_read_reg：查询、读取或获取所需数据；调用 odm_write_4byte、odm_read_1byte、odm_read_4byte，根据条件分支处理，包含循环遍历。
// 名称：_iqk_indirect_read_reg
// 地址：0xfb9e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _iqk_indirect_read_reg(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  odm_write_4byte(param_1,0x1700,param_2 | 0x800f0000,param_4,param_4);
  uVar2 = 0;
  do {
    uVar2 = uVar2 + 1;
    uVar1 = odm_read_1byte(param_1,0x1703);
    uVar1 = ((uVar1 ^ 0x20) & 0x3f) >> 5;
    if (29999 < uVar2) {
      uVar1 = 0;
    }
  } while (uVar1 != 0);
  odm_read_4byte(param_1,0x1708);
  return;
}
