// 功能：实现 x_SetElemContent：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_SetElemContent、x_ReleaseSubDoc、x_CheckSavedPos、x_GetFreePos、memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：x_SetElemContent
// 地址：0x191dac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_SetElemContent(char const*) */

uint __thiscall ECSDK_MARKUP::CMarkup::x_SetElemContent(CMarkup *this,char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  char *local_64;
  uint uStack_60;
  undefined4 local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_40;
  int local_3c;
  undefined1 local_38 [20];

  uVar6 = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  **(undefined1 **)(this + 0x18) = 0;
  uStack_60 = *(uint *)(this + 0x50);
  if ((uStack_60 & 0x30) == 0) {
    uVar9 = *(uint *)(this + 0x34);
    if (uVar9 == 0) {
      return 0;
    }
    if (*(int *)(this + 0x4c) != 0) {
      return 0;
    }
    iVar1 = (int)uVar9 >> 0x10;
    iVar10 = (uVar9 & 0xffff) * 0x20;
    iVar5 = *(int *)(*(int *)(**(int **)(this + 0x5c) + iVar1 * 4) + iVar10 + 0x14);
    if (iVar5 != 0) {
      do {
        iVar5 = x_ReleaseSubDoc(this,iVar5);
      } while (iVar5 != 0);
      x_CheckSavedPos(this);
      uStack_60 = *(uint *)(this + 0x50);
    }
    local_6c = 0xffffffff;
    local_70 = 0;
    local_68 = 0;
    local_54 = 0;
    local_64 = param_1;
    uVar2 = x_GetFreePos(this);
    iVar5 = (int)uVar2 >> 0x10;
    iVar7 = (uVar2 & 0xffff) * 0x20;
    memset((void *)(*(int *)(**(int **)(this + 0x5c) + iVar5 * 4) + iVar7),0,0x20);
    iVar12 = *(int *)(**(int **)(this + 0x5c) + iVar5 * 4) + iVar7;
    *(uint *)(iVar12 + 0xc) =
         *(ushort *)(*(int *)(**(int **)(this + 0x5c) + iVar1 * 4) + iVar10 + 0xc) + 1 |
         *(uint *)(iVar12 + 0xc) & 0xffff0000;
    uVar3 = x_ParseElem(this,uVar2,(TokenPos *)&local_70);
    local_50 = 0;
    local_4c = 0;
    iVar12 = *(int *)(**(int **)(this + 0x5c) + iVar1 * 4) + iVar10;
    uVar8 = *(uint *)(iVar7 + *(int *)(**(int **)(this + 0x5c) + iVar5 * 4) + 0xc);
    local_48 = 0;
    uVar6 = ((uVar8 ^ 0x800000) & 0xffffff) >> 0x17;
    *(uint *)(iVar12 + 0xc) = *(uint *)(iVar12 + 0xc) & 0xffdfffff | uVar8 & 0x200000;
    local_3c = 0;
    local_38[0] = 0;
    local_44 = 0x1002;
    local_40 = local_38;
    sVar4 = strlen(param_1);
    std::__cxx11::string::_M_replace((string *)&local_40,0,0,param_1,sVar4);
    local_74 = 0;
    iVar5 = x_InsertNew(this,uVar9,&local_74,(NodePos *)&local_50);
    x_Adjust(this,uVar3,local_4c,false);
    uVar8 = uVar3 & 0xffff;
    iVar11 = **(int **)(this + 0x5c);
    iVar7 = *(int *)(iVar11 + ((int)uVar3 >> 0x10) * 4);
    iVar12 = *(int *)(iVar11 + iVar1 * 4);
    *(int *)(iVar7 + uVar8 * 0x20) = *(int *)(iVar7 + uVar8 * 0x20) + local_4c;
    *(uint *)(iVar12 + iVar10 + 0x14) = uVar3;
    if (uVar3 != 0) {
      while( true ) {
        iVar7 = iVar7 + uVar8 * 0x20;
        uVar3 = *(uint *)(iVar7 + 0x18);
        *(uint *)(iVar7 + 0x10) = uVar9;
        if (uVar3 == 0) break;
        uVar8 = uVar3 & 0xffff;
        iVar7 = *(int *)(iVar11 + ((int)uVar3 >> 0x10) * 4);
      }
    }
    x_ReleasePos(this,uVar2);
    iVar5 = local_3c - iVar5;
    x_Adjust(this,uVar9,iVar5,true);
    iVar7 = *(int *)(this + 0x34);
    iVar12 = *(int *)(this + 0x30);
    iVar10 = iVar10 + *(int *)(**(int **)(this + 0x5c) + iVar1 * 4);
    *(int *)(iVar10 + 4) = iVar5 + *(int *)(iVar10 + 4);
    x_SetPos(this,iVar12,iVar7,0);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
  }
  return uVar6;
}
