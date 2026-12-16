// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::ObjectMtime_abi_cxx11_、FUN_001bc4d0、std::__cxx11::stringstream::stringstream、FUN_001c3b44、FUN_0022a14c，操作全局量 LAB_00221708，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002216bc
// 地址：0x2216bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002216bc(int *param_1)

{
  bool bVar1;
  string *psVar2;
  undefined4 uVar3;
  string asStack_110 [24];
  stringstream asStack_f8 [8];
  undefined1 auStack_f0 [200];
  undefined1 auStack_28 [28];

  if (param_1[0x41] == param_1[0x15] && param_1[0x40] == param_1[0x14]) {
    psVar2 = (string *)
             AlibabaCloud::OSS::OssResumableBaseRequest::ObjectMtime_abi_cxx11_
                       ((OssResumableBaseRequest *)param_1[0x1a]);
    bVar1 = std::operator!=((string *)(param_1 + 0x3a),psVar2);
    if (!bVar1) {
      bVar1 = false;
      goto LAB_00221708;
    }
  }
  bVar1 = true;
LAB_00221708:
  if (bVar1) {
    uVar3 = 0x18aa9;
  }
  else {
    FUN_001bc4d0(auStack_28,0);
    (**(code **)(*param_1 + 0x38))(param_1,auStack_28);
    std::__cxx11::stringstream::stringstream(asStack_f8);
    FUN_001c3b44(auStack_f0,auStack_28);
    FUN_0022a14c(asStack_110,asStack_f8);
    bVar1 = std::operator!=(asStack_110,(string *)(param_1 + 0x44));
    if (bVar1) {
      uVar3 = 0x18aaa;
    }
    else {
      uVar3 = 0;
    }
    std::__cxx11::string::~string(asStack_110);
    std::__cxx11::stringstream::~stringstream(asStack_f8);
    FUN_001bc97e(auStack_28);
  }
  return uVar3;
}
