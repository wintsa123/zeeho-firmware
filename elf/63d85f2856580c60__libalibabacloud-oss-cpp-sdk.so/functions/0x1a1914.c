// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::Error::Status、AlibabaCloud::OSS::Error::Message_abi_cxx11_、std::__cxx11::string::find，操作全局量 LAB_001a195a、LAB_001a1972，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_001a1914
// 地址：0x1a1914
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a1914(int param_1,Error *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;

  if (*(int *)(param_1 + 8) <= param_3) {
    return 0;
  }
  iVar2 = AlibabaCloud::OSS::Error::Status(param_2);
  if (iVar2 == 0x193) {
    pcVar3 = (char *)AlibabaCloud::OSS::Error::Message_abi_cxx11_(param_2);
    iVar4 = std::__cxx11::string::find(pcVar3,0x24d88c);
    if (iVar4 == -1) goto LAB_001a195a;
  }
  else {
LAB_001a195a:
    if ((iVar2 < 500) || (0x256 < iVar2)) {
      bVar1 = false;
      goto LAB_001a1972;
    }
  }
  bVar1 = true;
LAB_001a1972:
  if (bVar1) {
    uVar5 = 1;
  }
  else {
    switch(iVar2) {
    case 0x30d47:
    case 0x30d52:
    case 0x30d57:
    case 0x30d5c:
    case 0x30d74:
    case 0x30d77:
    case 0x30d78:
      uVar5 = 1;
      break;
    default:
      uVar5 = 0;
    }
  }
  return uVar5;
}
