// 功能：实现 nmea_gsv_npack：处理相关业务逻辑；调用 VectorSignedFixedToFloat、ceil，根据条件分支处理，返回处理结果。
// 名称：nmea_gsv_npack
// 地址：0x1263c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_gsv_npack(undefined4 param_1)

{
  int iVar1;
  undefined8 in_d0;
  double dVar2;

  dVar2 = (double)VectorSignedFixedToFloat(CONCAT44((int)((ulonglong)in_d0 >> 0x20),param_1),0x20,2)
  ;
  dVar2 = ceil(dVar2);
  iVar1 = (int)(longlong)dVar2;
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}
