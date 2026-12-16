// 功能：实现 nmea_distance：处理相关业务逻辑；调用 sincos、cos、acos，返回处理结果。
// 名称：nmea_distance
// 地址：0x1304c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_distance(double *param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double local_48;
  double local_40;

  sincos(*param_2,&local_40,&local_48);
  dVar1 = local_40;
  dVar3 = local_48;
  sincos(*param_1,&local_40,&local_48);
  dVar2 = cos(param_2[1] - param_1[1]);
  dVar3 = acos(dVar1 * local_40 + dVar3 * local_48 * dVar2);
  return SUB84(dVar3 * 6378000.0,0);
}
