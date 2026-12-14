// 功能：实现 NoLocaleStrtod：处理相关业务逻辑；调用 google::protobuf::NoLocaleStrtod、strtod、LocalizeRadix_abi_cxx11_、strlen、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：NoLocaleStrtod
// 地址：0x5df48
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::NoLocaleStrtod(char const*, char**) */

undefined4 google::protobuf::NoLocaleStrtod(char *param_1,char **param_2)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  double dVar4;
  char *local_38;
  char *pcStack_34;
  char *local_30;
  int local_2c;
  char acStack_28 [20];

  dVar4 = strtod(param_1,&local_38);
  if (param_2 == (char **)0x0) {
    if (*local_38 != '.') {
      return SUB84(dVar4,0);
    }
    LocalizeRadix_abi_cxx11_((protobuf *)&local_30,param_1,local_38);
    dVar4 = strtod(local_30,&pcStack_34);
    uVar3 = SUB84(dVar4,0);
  }
  else {
    *param_2 = local_38;
    if (*local_38 != '.') {
      return SUB84(dVar4,0);
    }
    LocalizeRadix_abi_cxx11_((protobuf *)&local_30,param_1,local_38);
    pcVar1 = local_30;
    dVar4 = strtod(local_30,&pcStack_34);
    uVar3 = SUB84(dVar4,0);
    if ((int)local_38 - (int)param_1 < (int)pcStack_34 - (int)pcVar1) {
      sVar2 = strlen(param_1);
      *param_2 = param_1 + (((int)pcStack_34 - (int)pcVar1) - (local_2c - sVar2));
    }
  }
  if (local_30 == acStack_28) {
    return uVar3;
  }
  operator_delete(local_30);
  return uVar3;
}
