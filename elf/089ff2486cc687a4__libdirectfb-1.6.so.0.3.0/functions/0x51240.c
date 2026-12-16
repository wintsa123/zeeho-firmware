// 功能：实现 dfb_layer_context_set_coloradjustment：设置、写入或发送数据；调用 dfb_layer_at，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_layer_context_set_coloradjustment
// 地址：0x51240
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_set_coloradjustment(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar2 = dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
  local_2c = *(uint *)(param_1 + 0x198);
  local_28 = *(undefined4 *)(param_1 + 0x19c);
  local_24 = *(undefined4 *)(param_1 + 0x1a0);
  pcVar4 = *(code **)(*(int *)(iVar2 + 0x18) + 0x20);
  if ((pcVar4 == (code *)0x0) || (uVar3 = *param_2, (uVar3 & ~local_2c) != 0)) {
    return 0x192fa3ad;
  }
  if ((int)(uVar3 << 0x1f) < 0) {
    uVar1 = (uint)local_28 >> 0x10;
    local_28 = CONCAT22((short)uVar1,(short)param_2[1]);
  }
  if ((int)(uVar3 << 0x1e) < 0) {
    local_28 = CONCAT22(*(undefined2 *)((int)param_2 + 6),(undefined2)local_28);
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    uVar1 = (uint)local_24 >> 0x10;
    local_24 = CONCAT22((short)uVar1,(short)param_2[2]);
  }
  if ((int)(uVar3 << 0x1c) < 0) {
    local_24 = CONCAT22(*(undefined2 *)((int)param_2 + 10),(undefined2)local_24);
  }
  iVar2 = (*pcVar4)(iVar2,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),&local_2c);
  if (iVar2 == 0) {
    *(uint *)(param_1 + 0x198) = local_2c;
    *(undefined4 *)(param_1 + 0x19c) = local_28;
    *(undefined4 *)(param_1 + 0x1a0) = local_24;
  }
  return iVar2;
}
