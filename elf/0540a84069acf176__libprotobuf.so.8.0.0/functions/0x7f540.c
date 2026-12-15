// 功能：实现 FindFileContainingExtension：查询、读取或获取所需数据；调用 google::protobuf::EncodedDescriptorDatabase::FindFileContainingExtension、std::__cxx11::string::_M_construct<char*>、memcmp、operator_delete、MaybeParse，操作全局量 LAB_0007f612、LAB_0007f5b6，根据条件分支处理，包含循环遍历。
// 名称：FindFileContainingExtension
// 地址：0x7f540
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::EncodedDescriptorDatabase::FindFileContainingExtension(std::__cxx11::string
   const&, int, google::protobuf::FileDescriptorProto*) */

void __thiscall
google::protobuf::EncodedDescriptorDatabase::FindFileContainingExtension
          (EncodedDescriptorDatabase *this,string *param_1,int param_2,FileDescriptorProto *param_3)

{
  undefined1 *__s2;
  EncodedDescriptorDatabase *pEVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  EncodedDescriptorDatabase *pEVar6;
  EncodedDescriptorDatabase *pEVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined1 *local_44;
  uint local_40;
  undefined1 auStack_3c [16];
  int local_2c;

  local_44 = auStack_3c;
  std::__cxx11::string::_M_construct<char*>
            (&local_44,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
  __s2 = local_44;
  local_2c = param_2;
  local_4c = 0;
  uStack_48 = 0;
  if (*(EncodedDescriptorDatabase **)(this + 0x3c) == (EncodedDescriptorDatabase *)0x0) {
    pEVar7 = (EncodedDescriptorDatabase *)&local_4c;
    goto LAB_0007f612;
  }
  pEVar1 = *(EncodedDescriptorDatabase **)(this + 0x3c);
  pEVar7 = this + 0x38;
  do {
    while( true ) {
      pEVar6 = pEVar1;
      pvVar8 = *(void **)(pEVar6 + 0x10);
      uVar9 = *(uint *)(pEVar6 + 0x14);
      uVar5 = uVar9;
      if (local_40 <= uVar9) {
        uVar5 = local_40;
      }
      if (uVar5 != 0) break;
      if (-1 < (int)(uVar9 - local_40)) {
LAB_0007f5b6:
        iVar2 = local_40 - uVar9;
        goto LAB_0007f5ba;
      }
LAB_0007f642:
      pEVar1 = *(EncodedDescriptorDatabase **)(pEVar6 + 0xc);
      if (*(EncodedDescriptorDatabase **)(pEVar6 + 0xc) == (EncodedDescriptorDatabase *)0x0)
      goto LAB_0007f5cc;
    }
    iVar2 = memcmp(pvVar8,__s2,uVar5);
    if (iVar2 == 0) {
      iVar2 = uVar9 - local_40;
    }
    if (iVar2 < 0) goto LAB_0007f642;
    iVar2 = memcmp(__s2,pvVar8,uVar5);
    if (iVar2 == 0) goto LAB_0007f5b6;
LAB_0007f5ba:
    if ((-1 < iVar2) && (*(int *)(pEVar6 + 0x28) < param_2)) goto LAB_0007f642;
    pEVar1 = *(EncodedDescriptorDatabase **)(pEVar6 + 8);
    pEVar7 = pEVar6;
  } while (*(EncodedDescriptorDatabase **)(pEVar6 + 8) != (EncodedDescriptorDatabase *)0x0);
LAB_0007f5cc:
  if (this + 0x38 != pEVar7) {
    pvVar8 = *(void **)(pEVar7 + 0x10);
    uVar9 = *(uint *)(pEVar7 + 0x14);
    uVar5 = local_40;
    if (uVar9 <= local_40) {
      uVar5 = uVar9;
    }
    if (uVar5 == 0) {
      if (-1 < (int)(local_40 - uVar9)) {
LAB_0007f604:
        iVar2 = uVar9 - local_40;
        goto LAB_0007f606;
      }
    }
    else {
      iVar2 = memcmp(__s2,pvVar8,uVar5);
      if (iVar2 == 0) {
        iVar2 = local_40 - uVar9;
      }
      if (-1 < iVar2) {
        iVar2 = memcmp(pvVar8,__s2,uVar5);
        if (iVar2 == 0) goto LAB_0007f604;
LAB_0007f606:
        if ((iVar2 < 0) || (*(int *)(pEVar7 + 0x28) <= param_2)) {
          pEVar7 = pEVar7 + 0x2c;
          goto LAB_0007f612;
        }
      }
    }
  }
  pEVar7 = (EncodedDescriptorDatabase *)&local_4c;
LAB_0007f612:
  uVar3 = *(undefined4 *)pEVar7;
  uVar4 = *(undefined4 *)(pEVar7 + 4);
  if (__s2 != auStack_3c) {
    operator_delete(__s2);
  }
  MaybeParse(this,uVar3,uVar4,param_3);
  return;
}
