// 功能：实现 rtw_get_tx_bw_mode：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x6c8、0x47ff，返回处理结果。
// 名称：rtw_get_tx_bw_mode
// 地址：0x54fba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_tx_bw_mode(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_2 + 0x1c) & 0xff;
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    if (*(byte *)(param_1 + 0x6c8) < 0xf) {
      uVar1 = *(byte *)(param_1 + 0x47ff) & 0xf;
      uVar2 = *(uint *)(param_2 + 0x1c) & 0xff;
      if (uVar2 <= uVar1) {
        uVar1 = uVar2;
      }
      return uVar1;
    }
    uVar2 = (uint)(*(byte *)(param_1 + 0x47ff) >> 4);
    if (uVar2 <= uVar1) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
