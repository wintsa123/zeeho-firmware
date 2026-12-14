// 功能：实现 FindFileContainingExtension：查询、读取或获取所需数据；调用 google::protobuf::SimpleDescriptorDatabase::FindFileContainingExtension、std::__cxx11::string::_M_construct<char*>、memcmp、operator_delete、MaybeCopy，操作全局量 LAB_0007f502、LAB_0007f4a2，根据条件分支处理，包含循环遍历。
// 名称：FindFileContainingExtension
// 地址：0x7f434
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::FindFileContainingExtension(std::__cxx11::string
   const&, int, google::protobuf::FileDescriptorProto*) */

void __thiscall
google::protobuf::SimpleDescriptorDatabase::FindFileContainingExtension
          (SimpleDescriptorDatabase *this,string *param_1,int param_2,FileDescriptorProto *param_3)

{
  undefined1 *__s2;
  SimpleDescriptorDatabase *pSVar1;
  int iVar2;
  uint uVar3;
  SimpleDescriptorDatabase *pSVar4;
  FileDescriptorProto *pFVar5;
  void *pvVar6;
  SimpleDescriptorDatabase *pSVar7;
  uint uVar8;
  undefined1 *local_44;
  uint local_40;
  undefined1 auStack_3c [16];
  int local_2c;

  local_44 = auStack_3c;
  std::__cxx11::string::_M_construct<char*>
            (&local_44,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  __s2 = local_44;
  local_2c = param_2;
  if (*(SimpleDescriptorDatabase **)(this + 0x3c) == (SimpleDescriptorDatabase *)0x0) {
    pFVar5 = (FileDescriptorProto *)0x0;
    goto LAB_0007f502;
  }
  pSVar1 = *(SimpleDescriptorDatabase **)(this + 0x3c);
  pSVar7 = this + 0x38;
  do {
    while( true ) {
      pSVar4 = pSVar1;
      pvVar6 = *(void **)(pSVar4 + 0x10);
      uVar8 = *(uint *)(pSVar4 + 0x14);
      uVar3 = uVar8;
      if (local_40 <= uVar8) {
        uVar3 = local_40;
      }
      if (uVar3 != 0) break;
      if (-1 < (int)(uVar8 - local_40)) {
LAB_0007f4a2:
        iVar2 = local_40 - uVar8;
        goto LAB_0007f4a6;
      }
LAB_0007f526:
      pSVar1 = *(SimpleDescriptorDatabase **)(pSVar4 + 0xc);
      if (*(SimpleDescriptorDatabase **)(pSVar4 + 0xc) == (SimpleDescriptorDatabase *)0x0)
      goto LAB_0007f4b8;
    }
    iVar2 = memcmp(pvVar6,__s2,uVar3);
    if (iVar2 == 0) {
      iVar2 = uVar8 - local_40;
    }
    if (iVar2 < 0) goto LAB_0007f526;
    iVar2 = memcmp(__s2,pvVar6,uVar3);
    if (iVar2 == 0) goto LAB_0007f4a2;
LAB_0007f4a6:
    if ((-1 < iVar2) && (*(int *)(pSVar4 + 0x28) < param_2)) goto LAB_0007f526;
    pSVar1 = *(SimpleDescriptorDatabase **)(pSVar4 + 8);
    pSVar7 = pSVar4;
  } while (*(SimpleDescriptorDatabase **)(pSVar4 + 8) != (SimpleDescriptorDatabase *)0x0);
LAB_0007f4b8:
  if (this + 0x38 != pSVar7) {
    pvVar6 = *(void **)(pSVar7 + 0x10);
    uVar8 = *(uint *)(pSVar7 + 0x14);
    uVar3 = local_40;
    if (uVar8 <= local_40) {
      uVar3 = uVar8;
    }
    if (uVar3 == 0) {
      if (-1 < (int)(local_40 - uVar8)) {
LAB_0007f4f0:
        iVar2 = uVar8 - local_40;
        goto LAB_0007f4f2;
      }
    }
    else {
      iVar2 = memcmp(__s2,pvVar6,uVar3);
      if (iVar2 == 0) {
        iVar2 = local_40 - uVar8;
      }
      if (-1 < iVar2) {
        iVar2 = memcmp(pvVar6,__s2,uVar3);
        if (iVar2 == 0) goto LAB_0007f4f0;
LAB_0007f4f2:
        if ((iVar2 < 0) || (*(int *)(pSVar7 + 0x28) <= param_2)) {
          pFVar5 = *(FileDescriptorProto **)(pSVar7 + 0x2c);
          goto LAB_0007f502;
        }
      }
    }
  }
  pFVar5 = (FileDescriptorProto *)0x0;
LAB_0007f502:
  if (__s2 != auStack_3c) {
    operator_delete(__s2);
  }
  MaybeCopy(this,pFVar5,param_3);
  return;
}
