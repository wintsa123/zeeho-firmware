// 功能：实现 FindNode：查询、读取或获取所需数据；调用 ECSDK_MARKUP::CMarkup::FindNode、TokenPos::ParseNode、x_SetPos、operator_delete，操作全局量 LAB_0018f2b2、LAB_0018f366，根据条件分支处理，包含循环遍历。
// 名称：FindNode
// 地址：0x18f268
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::FindNode(int) */

uint __thiscall ECSDK_MARKUP::CMarkup::FindNode(CMarkup *this,int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_54;
  NodePos aNStack_50 [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  local_68 = *(int *)(this + 0x48);
  uVar7 = *(uint *)(this + 0x34);
  if (*(int *)(this + 0x44) < 2) {
    if (uVar7 == 0) {
      uVar1 = *(uint *)(this + 0x30);
      if (uVar1 != 0) {
        iVar2 = (uVar1 & 0xffff) * 0x20;
        iVar3 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar1 >> 0x10) * 4);
        iVar4 = iVar3 + iVar2;
        uVar1 = *(uint *)(iVar4 + 8) & 0x3fffff;
        if (uVar1 == *(uint *)(iVar4 + 4)) {
          return 0;
        }
        local_68 = uVar1 + *(int *)(iVar3 + iVar2);
      }
    }
    else {
      iVar2 = (uVar7 & 0xffff) * 0x20;
      iVar4 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar7 >> 0x10) * 4);
      local_68 = *(int *)(iVar4 + iVar2) + *(int *)(iVar4 + iVar2 + 4);
    }
  }
  else {
    local_68 = local_68 + *(int *)(this + 0x4c);
  }
  uStack_64 = *(undefined4 *)this;
  local_60 = *(undefined4 *)(this + 0x50);
  local_70 = 0;
  local_54 = 0;
  local_3c = 0;
  local_38[0] = 0;
  local_6c = 0xffffffff;
  local_40 = local_38;
LAB_0018f2b2:
  do {
    iVar4 = local_68;
    uVar1 = TokenPos::ParseNode((TokenPos *)&local_70,aNStack_50);
    if (uVar1 == 0) {
      uVar5 = *(uint *)(this + 0x30);
      if ((uVar5 != 0) &&
         (iVar6 = (uVar5 & 0xffff) * 0x20,
         iVar3 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar5 >> 0x10) * 4), iVar2 = iVar3 + iVar6
         , (*(int *)(iVar2 + 4) - (uint)(*(ushort *)(iVar2 + 10) >> 6)) + *(int *)(iVar3 + iVar6) ==
           iVar4)) goto LAB_0018f366;
      uVar1 = 0x80;
    }
    else if ((int)uVar1 < 0) {
      if (uVar1 == 0xfffffffe) {
        uVar1 = 0;
        goto LAB_0018f366;
      }
      uVar1 = 0x8000;
    }
    else if (uVar1 == 1) {
      iVar4 = **(int **)(this + 0x5c);
      if (uVar7 == 0) {
        uVar7 = *(uint *)(*(int *)(iVar4 + ((int)*(uint *)(this + 0x30) >> 0x10) * 4) +
                          (*(uint *)(this + 0x30) & 0xffff) * 0x20 + 0x14);
      }
      else {
        uVar7 = *(uint *)(*(int *)(iVar4 + ((int)uVar7 >> 0x10) * 4) + (uVar7 & 0xffff) * 0x20 +
                         0x18);
      }
      if (uVar7 == 0) {
        uVar1 = 0;
        goto LAB_0018f366;
      }
      if ((param_1 == 0) || ((param_1 & 1U) != 0)) {
        x_SetPos(this,*(int *)(this + 0x30),uVar7,0);
        uVar1 = *(uint *)(this + 0x44);
        goto LAB_0018f366;
      }
      iVar4 = *(int *)(iVar4 + ((int)uVar7 >> 0x10) * 4);
      iVar2 = (uVar7 & 0xffff) * 0x20;
      local_68 = *(int *)(iVar4 + iVar2) + *(int *)(iVar4 + iVar2 + 4);
      goto LAB_0018f2b2;
    }
    if ((param_1 == 0) || ((uVar1 & param_1) != 0)) {
      *(uint *)(this + 0x34) = uVar7;
      *(uint *)(this + 0x44) = uVar1;
      *(undefined4 *)(this + 0x48) = local_4c;
      *(undefined4 *)(this + 0x4c) = local_48;
      *(undefined4 *)(this + 0x38) = 0;
LAB_0018f366:
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      return uVar1;
    }
  } while( true );
}
