// 功能：实现 av_packet_unpack_dictionary：处理相关业务逻辑；调用 strlen、av_dict_set，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_packet_unpack_dictionary
// 地址：0x9a2bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int av_packet_unpack_dictionary(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  size_t sVar1;
  char *__s;
  int iVar2;
  char *pcVar3;

  iVar2 = 0;
  if (param_2 != 0 && (param_3 != 0 && param_1 != (char *)0x0)) {
    pcVar3 = param_1 + param_2;
    if (pcVar3[-1] != '\0') {
      return -0x41444e49;
    }
    if (param_1 < pcVar3) {
      do {
        sVar1 = strlen(param_1);
        __s = param_1 + sVar1 + 1;
        if (pcVar3 <= __s) {
          return -0x41444e49;
        }
        iVar2 = av_dict_set(param_3,param_1,__s,0,param_4);
        if (iVar2 < 0) {
          return iVar2;
        }
        sVar1 = strlen(__s);
        param_1 = __s + sVar1 + 1;
      } while (param_1 < pcVar3);
    }
    else {
      iVar2 = 0;
    }
  }
  return iVar2;
}
