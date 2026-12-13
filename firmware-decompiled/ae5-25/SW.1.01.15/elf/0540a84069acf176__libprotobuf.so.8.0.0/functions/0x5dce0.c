// 功能：功能未能确认；可见对 builtin_strncpy、snprintf 的调用。
// 名称：FloatToBuffer
// 地址：0x5dce0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0005dd62) */
/* google::protobuf::FloatToBuffer(float, char*) */

char * google::protobuf::FloatToBuffer(float param_1,char *param_2)

{
  int iVar1;
  float local_1c;

  if (param_1 == INFINITY) {
    builtin_strncpy(param_2,"inf",4);
    return param_2;
  }
  if (param_1 == -INFINITY) {
    builtin_strncpy(param_2,"-inf",5);
    return param_2;
  }
  snprintf(param_2,0x18,"%.*g",6,(double)param_1);
  iVar1 = safe_strtof(param_2,&local_1c);
  if ((iVar1 == 0) || (param_1 != local_1c)) {
    snprintf(param_2,0x18,"%.*g",8,(double)param_1);
  }
  DelocalizeRadix(param_2);
  return param_2;
}
