// 功能：功能未能确认；可见对 __errno_location、strtof 的调用。
// 名称：safe_strtof
// 地址：0x5dca8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::safe_strtof(char const*, float*) */

bool google::protobuf::safe_strtof(char *param_1,float *param_2)

{
  bool bVar1;
  int *piVar2;
  float fVar3;
  char *local_1c [2];

  piVar2 = __errno_location();
  *piVar2 = 0;
  fVar3 = strtof(param_1,local_1c);
  *param_2 = fVar3;
  bVar1 = false;
  if ((*param_1 != '\0') && (bVar1 = false, *local_1c[0] == '\0')) {
    bVar1 = *piVar2 == 0;
  }
  return bVar1;
}
