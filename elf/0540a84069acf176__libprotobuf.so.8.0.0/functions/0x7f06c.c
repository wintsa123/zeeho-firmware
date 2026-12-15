// 功能：实现 FindFileByName：查询、读取或获取所需数据；调用 google::protobuf::SimpleDescriptorDatabase::FindFileByName、memcmp、MaybeCopy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FindFileByName
// 地址：0x7f06c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::FindFileByName(std::__cxx11::string const&,
   google::protobuf::FileDescriptorProto*) */

void google::protobuf::SimpleDescriptorDatabase::FindFileByName
               (string *param_1,FileDescriptorProto *param_2)

{
  int iVar1;
  FileDescriptorProto *in_r2;
  uint uVar2;
  string *psVar3;
  string *psVar4;
  FileDescriptorProto *pFVar5;
  string *psVar6;
  uint uVar7;
  uint uVar8;
  void *__s2;

  pFVar5 = (FileDescriptorProto *)0x0;
  if (*(string **)(param_1 + 0xc) != (string *)0x0) {
    uVar7 = *(uint *)(param_2 + 4);
    __s2 = *(void **)param_2;
    psVar3 = *(string **)(param_1 + 0xc);
    psVar6 = param_1 + 8;
    do {
      uVar8 = *(uint *)(psVar3 + 0x14);
      uVar2 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = uVar7;
      }
      if ((uVar2 == 0) || (iVar1 = memcmp(*(void **)(psVar3 + 0x10),__s2,uVar2), iVar1 == 0)) {
        iVar1 = uVar8 - uVar7;
      }
      if (iVar1 < 0) {
        psVar4 = *(string **)(psVar3 + 0xc);
      }
      else {
        psVar4 = *(string **)(psVar3 + 8);
        psVar6 = psVar3;
      }
      psVar3 = psVar4;
    } while (psVar4 != (string *)0x0);
    pFVar5 = (FileDescriptorProto *)0x0;
    if (param_1 + 8 != psVar6) {
      uVar8 = *(uint *)(psVar6 + 0x14);
      uVar2 = uVar7;
      if (uVar8 <= uVar7) {
        uVar2 = uVar8;
      }
      if ((uVar2 == 0) || (iVar1 = memcmp(__s2,*(void **)(psVar6 + 0x10),uVar2), iVar1 == 0)) {
        iVar1 = uVar7 - uVar8;
      }
      if (-1 < iVar1) {
        pFVar5 = *(FileDescriptorProto **)(psVar6 + 0x28);
      }
    }
  }
  MaybeCopy((SimpleDescriptorDatabase *)param_1,pFVar5,in_r2);
  return;
}
