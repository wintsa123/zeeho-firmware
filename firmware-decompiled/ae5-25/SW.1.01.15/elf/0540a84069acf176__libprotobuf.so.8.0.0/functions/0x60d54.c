// 功能：实现 ValidateQualifiedName：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::ValidateQualifiedName，操作全局量 LAB_00060d7a，根据条件分支处理，包含循环遍历。
// 名称：ValidateQualifiedName
// 地址：0x60d54
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::ValidateQualifiedName(std::__cxx11::string const&) */

uint __thiscall
google::protobuf::DescriptorBuilder::ValidateQualifiedName(DescriptorBuilder *this,string *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  uVar2 = 0;
  pbVar3 = (byte *)(*(int *)param_1 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    bVar1 = *pbVar3;
    if (bVar1 < 0x61) {
      if (0x40 < bVar1) {
        if ((0x5a < bVar1) && (bVar1 != 0x5f)) {
          return 0;
        }
        goto LAB_00060d7a;
      }
      if ((0x2f < bVar1) && (bVar1 < 0x3a)) goto LAB_00060d7a;
      if (bVar1 != 0x2e) {
        uVar2 = 1;
      }
      if (uVar2 != 0) {
        return 0;
      }
      uVar2 = 1;
    }
    else {
      if (0x7a < bVar1) {
        return 0;
      }
LAB_00060d7a:
      uVar2 = 0;
    }
    if ((byte *)(*(int *)param_1 + *(int *)(param_1 + 4) + -1) == pbVar3) {
      return uVar2 ^ 1;
    }
  } while( true );
}
