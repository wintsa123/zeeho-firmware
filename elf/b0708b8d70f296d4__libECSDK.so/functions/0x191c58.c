// 功能：实现 x_AddNode：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_AddNode、x_CreateNode、x_InsertNew、x_GetFreePos、x_LinkElem，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：x_AddNode
// 地址：0x191c58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_AddNode(int, char const*, int) */

int __thiscall ECSDK_MARKUP::CMarkup::x_AddNode(CMarkup *this,int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint local_74;
  int local_70;
  int iStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  undefined1 *local_40;
  int local_3c;
  undefined1 local_38 [20];

  if (*(int *)(this + 0x50) << 0x1b < 0) {
    return 0;
  }
  if ((param_1 & 0x70U) == 0) {
    param_3 = param_3 | 2;
  }
  local_3c = 0;
  local_38[0] = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = param_3;
  local_40 = local_38;
  iVar1 = x_CreateNode((string *)&local_40,param_1,param_2);
  if (iVar1 != 0) {
    local_48 = *(uint *)(this + 0x4c);
    local_4c = *(undefined4 *)(this + 0x48);
    local_74 = *(uint *)(this + 0x34);
    local_50 = param_1;
    iVar2 = x_InsertNew(this,*(int *)(this + 0x30),(int *)&local_74,(NodePos *)&local_50);
    if (param_1 == 1) {
      uVar4 = x_GetFreePos(this);
      iVar5 = (uVar4 & 0xffff) * 0x20;
      iVar8 = *(int *)(**(int **)(this + 0x5c) + ((int)uVar4 >> 0x10) * 4);
      *(undefined4 *)(iVar8 + iVar5) = local_4c;
      piVar7 = (int *)(iVar8 + iVar5);
      piVar7[1] = local_48;
      piVar7[5] = 0;
      uVar6 = piVar7[2] & 0xffc00000U | local_48 & 0x3fffff;
      piVar7[3] = 0;
      piVar7[2] = uVar6;
      *(ushort *)((int)piVar7 + 10) = (ushort)(uVar6 >> 0x10) & 0x3f;
      local_4c = 0;
      local_48 = 0;
      x_LinkElem(this,*(int *)(this + 0x30),local_74,uVar4);
    }
    else {
      piVar7 = (int *)0x0;
      uVar4 = local_74;
    }
    if (*(int *)(this + 0x50) << 0x1a < 0) {
      uVar3 = x_UnlinkPrevElem(this,*(int *)(this + 0x30),local_74,uVar4);
      *(undefined4 *)(this + 0x30) = uVar3;
      if (param_1 == 1) {
        local_68 = 0;
        local_70 = *piVar7 + 1;
        iStack_6c = piVar7[1] + *piVar7 + -3;
        local_64 = *(undefined4 *)this;
        uStack_60 = *(undefined4 *)(this + 0x50);
        local_54 = 0;
        ElemStack::PushTagAndCount
                  ((ElemStack *)(*(int *)(this + 0x54) + 0x54),(TokenPos *)&local_70);
      }
    }
    else {
      x_AdjustForNode(this,*(int *)(this + 0x30),uVar4,local_3c - iVar2);
    }
    *(uint *)(this + 0x34) = uVar4;
    *(int *)(this + 0x44) = param_1;
    *(undefined4 *)(this + 0x48) = local_4c;
    *(uint *)(this + 0x4c) = local_48;
    *(undefined4 *)(this + 0x38) = 0;
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return iVar1;
}
