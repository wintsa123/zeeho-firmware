// 功能：api_data_demo：用全局计数器生成演示用车辆数据（速度/里程/温度等），按 DAT_3669c 和 DAT_366a4 做上下缓动与取模。
// 名称：api_data_demo
// 地址：0x1f9b0
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_data_demo(_sTypeInfo_Vehic*, _sTypeInfo_Vehic*) */

void Api_VeData::api_data_demo(_sTypeInfo_Vehic *param_1,_sTypeInfo_Vehic *param_2)

{
  _sTypeInfo_Vehic _Var1;
  uint uVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;

  if (DAT_000366a0 == 0) {
    if ((0xf8 < DAT_0003669c) && (0xfa < DAT_0003669c)) {
      iVar3 = 1;
LAB_0001fa24:
      DAT_000366a0 = iVar3;
      goto LAB_0001f9c8;
    }
    DAT_0003669c = DAT_0003669c + 1;
  }
  else {
    iVar3 = 0;
    if (DAT_0003669c == 0) goto LAB_0001fa24;
    if (DAT_0003669c < 2) {
      DAT_0003669c = 0;
    }
    else {
      DAT_0003669c = DAT_0003669c - 1;
    }
  }
LAB_0001f9c8:
  DAT_000366a4 = DAT_000366a4 + 1;
  if (700 < DAT_000366a4) {
    DAT_000366a4 = 0;
  }
  *param_2 = (_sTypeInfo_Vehic)0x1;
  param_2[10] = (_sTypeInfo_Vehic)0x1;
  _Var1 = SUB41(((uint)((ulonglong)DAT_000366a4 * 0x51eb851f >> 0x20) & 0x1fff) >> 5,0);
  param_2[0x14] = _Var1;
  param_2[0x16] = _Var1;
  uVar2 = DAT_0003669c;
  *(uint *)(param_2 + 0x30) = DAT_0003669c;
  *(uint *)(param_2 + 0x34) = uVar2;
  dVar4 = (double)VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  *(uint *)(param_2 + 0x20) = uVar2 * 0x14;
  *(uint *)(param_2 + 0x18) = (uint)(0.0 < dVar4 * 11.96) * (int)(longlong)(dVar4 * 11.96);
  return;
}
