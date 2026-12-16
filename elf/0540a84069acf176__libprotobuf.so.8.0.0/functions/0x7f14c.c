// 功能：实现 FindFileByName：查询、读取或获取所需数据；调用 google::protobuf::EncodedDescriptorDatabase::FindFileByName、memcmp、MaybeParse，操作全局量 LAB_0005227c，根据条件分支处理，包含循环遍历。
// 名称：FindFileByName
// 地址：0x7f14c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::FindFileByName(std::__cxx11::string const&,
   google::protobuf::FileDescriptorProto*) */

void __thiscall
google::protobuf::EncodedDescriptorDatabase::FindFileByName
          (EncodedDescriptorDatabase *this,string *param_1,FileDescriptorProto *param_2)

{
  int iVar1;
  uint uVar2;
  EncodedDescriptorDatabase *pEVar3;
  EncodedDescriptorDatabase *pEVar4;
  EncodedDescriptorDatabase *pEVar5;
  uint uVar6;
  uint uVar7;
  void *__s2;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_30 = 0;
  uStack_2c = 0;
  if (*(EncodedDescriptorDatabase **)(this + 0xc) != (EncodedDescriptorDatabase *)0x0) {
    uVar6 = *(uint *)(param_1 + 4);
    __s2 = *(void **)param_1;
    pEVar3 = *(EncodedDescriptorDatabase **)(this + 0xc);
    pEVar5 = this + 8;
    do {
      uVar7 = *(uint *)(pEVar3 + 0x14);
      uVar2 = uVar7;
      if (uVar6 <= uVar7) {
        uVar2 = uVar6;
      }
      if ((uVar2 == 0) || (iVar1 = memcmp(*(void **)(pEVar3 + 0x10),__s2,uVar2), iVar1 == 0)) {
        iVar1 = uVar7 - uVar6;
      }
      if (iVar1 < 0) {
        pEVar4 = *(EncodedDescriptorDatabase **)(pEVar3 + 0xc);
      }
      else {
        pEVar4 = *(EncodedDescriptorDatabase **)(pEVar3 + 8);
        pEVar5 = pEVar3;
      }
      pEVar3 = pEVar4;
    } while (pEVar4 != (EncodedDescriptorDatabase *)0x0);
    if (this + 8 != pEVar5) {
      uVar7 = *(uint *)(pEVar5 + 0x14);
      uVar2 = uVar6;
      if (uVar7 <= uVar6) {
        uVar2 = uVar7;
      }
      if ((uVar2 == 0) || (iVar1 = memcmp(__s2,*(void **)(pEVar5 + 0x10),uVar2), iVar1 == 0)) {
        iVar1 = uVar6 - uVar7;
      }
      if (-1 < iVar1) {
        pEVar5 = pEVar5 + 0x28;
        goto LAB_0005227c;
      }
    }
  }
  pEVar5 = (EncodedDescriptorDatabase *)&local_30;
LAB_0005227c:
  MaybeParse(this,*(undefined4 *)pEVar5,*(undefined4 *)(pEVar5 + 4),param_2);
  return;
}
