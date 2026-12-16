// 功能：StyledWriter：写入 CommentAfterValueOnSameLine。
// 名称：writeCommentAfterValueOnSameLine
// 地址：0x793a4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledWriter::writeCommentAfterValueOnSameLine(StyledWriter *this,Value *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  StyledWriter *pSVar5;
  undefined4 *puVar6;
  StyledWriter *pSVar7;
  uint uVar8;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar1 = Value::hasComment(param_1,1);
  if (iVar1 != 0) {
    Value::getComment_abi_cxx11_((Value *)local_50,param_1,1);
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_50,0,(char *)0x0,0x851bc);
    puVar6 = puVar2 + 2;
    local_38 = (undefined4 *)*puVar2;
    if (local_38 == puVar6) {
      local_30 = *puVar6;
      uStack_2c = puVar2[3];
      uStack_28 = puVar2[4];
      uStack_24 = puVar2[5];
      local_38 = &local_30;
    }
    else {
      local_30 = puVar2[2];
    }
    local_34 = puVar2[1];
    *puVar2 = puVar6;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    std::__cxx11::string::_M_append((char *)(this + 0x10),(uint)local_38);
    if (local_38 != &local_30) {
      operator_delete(local_38);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
  }
  iVar1 = Value::hasComment(param_1,2);
  if (iVar1 == 0) {
    return;
  }
  pSVar5 = *(StyledWriter **)(this + 0x10);
  uVar8 = *(uint *)(this + 0x14);
  pSVar7 = this + 0x10;
  if (pSVar5 == this + 0x18) {
    uVar3 = 0xf;
  }
  else {
    uVar3 = *(uint *)(this + 0x18);
  }
  uVar4 = uVar8 + 1;
  if (uVar3 < uVar4) {
    std::__cxx11::string::_M_mutate((uint)pSVar7,uVar8,(char *)0x0,0);
    pSVar5 = *(StyledWriter **)(this + 0x10);
  }
  pSVar5[uVar8] = (StyledWriter)0xa;
  *(uint *)(this + 0x14) = uVar4;
  *(undefined1 *)(*(int *)(this + 0x10) + uVar4) = 0;
  Value::getComment_abi_cxx11_((Value *)&local_38,param_1,2);
  std::__cxx11::string::_M_append((char *)pSVar7,(uint)local_38);
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  pSVar5 = *(StyledWriter **)(this + 0x10);
  uVar3 = *(uint *)(this + 0x14);
  uVar8 = uVar3 + 1;
  if (this + 0x18 == pSVar5) {
    uVar4 = 0xf;
  }
  else {
    uVar4 = *(uint *)(this + 0x18);
  }
  if (uVar4 < uVar8) {
    std::__cxx11::string::_M_mutate((uint)pSVar7,uVar3,(char *)0x0,0);
    pSVar5 = *(StyledWriter **)(this + 0x10);
  }
  pSVar5[uVar3] = (StyledWriter)0xa;
  *(uint *)(this + 0x14) = uVar8;
  *(undefined1 *)(*(int *)(this + 0x10) + uVar8) = 0;
  return;
}
