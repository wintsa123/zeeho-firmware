// 功能：实现 qmi8658_read_accel_xyz：查询、读取或获取所需数据；调用 FUN_0001007c、__aeabi_idiv，操作全局量 DAT_00013684、DAT_00013688，读写参数对象字段，返回处理结果。
// 名称：qmi8658_read_accel_xyz
// 地址：0x100bc
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 qmi8658_read_accel_xyz(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short local_2a;
  short local_28;
  short local_26;
  int local_24 [4];

  uVar2 = FUN_0001007c(&local_2a);
  iVar1 = _LANCHOR1;
  local_24[DAT_00013684._3_1_] = (int)local_2a * (int)(short)(char)DAT_00013684;
  local_24[(byte)DAT_00013688] = (int)local_28 * (int)(short)DAT_00013684._1_1_;
  local_24[DAT_00013688._1_1_] = (int)local_26 * (int)(short)DAT_00013684._2_1_;
  uVar3 = __aeabi_idiv(local_24[0] * *(short *)(_LANCHOR1 + 0x23a),
                       (int)*(short *)(_LANCHOR1 + 0x238));
  *param_1 = uVar3;
  uVar3 = __aeabi_idiv(local_24[1] * *(short *)(iVar1 + 0x23a),(int)*(short *)(iVar1 + 0x238));
  param_1[1] = uVar3;
  uVar3 = __aeabi_idiv(local_24[2] * *(short *)(iVar1 + 0x23a),(int)*(short *)(iVar1 + 0x238));
  param_1[2] = uVar3;
  return uVar2;
}
