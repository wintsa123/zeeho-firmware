// 功能：Reader::parse(beginDoc,endDoc,root,collectComments)：保存文档区间与 collectComments 标志，清空错误队列和解析状态，循环 readValue/skipCommentTokens 解析 JSON，按结果设置 root 并处理注释，失败时 addError，返回成功标志。
// 名称：parse
// 地址：0x70554
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::parse(char const*, char const*, Json::Value&, bool) */

undefined4 __thiscall
Json::Reader::parse(Reader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  undefined4 *puVar1;
  Reader RVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint __n;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 *__src;
  undefined4 *puVar11;
  bool bVar12;
  bool bVar13;
  uint local_54;
  undefined4 local_50;
  char *local_4c;
  char *local_48;
  int iStack_44;
  Value *local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;

  RVar2 = (Reader)0x0;
  if (this[0x94] != (Reader)0x0) {
    RVar2 = (Reader)param_4;
  }
  *(char **)(this + 0x68) = param_1;
  *(char **)(this + 0x70) = param_1;
  *(char **)(this + 0x6c) = param_2;
  this[0x98] = RVar2;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  **(undefined1 **)(this + 0x7c) = 0;
  uVar5 = *(undefined4 *)(this + 0x34);
  uVar8 = *(undefined4 *)(this + 0x30);
  uVar6 = *(undefined4 *)(this + 0x38);
  iVar10 = *(int *)(this + 0x3c);
  local_40 = *(Value **)(this + 0x40);
  local_3c = *(uint *)(this + 0x44);
  local_38 = *(uint *)(this + 0x48);
  local_34 = *(undefined4 *)(this + 0x4c);
  local_50 = uVar8;
  local_4c = (char *)uVar5;
  local_48 = (char *)uVar6;
  iStack_44 = iVar10;
  std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_destroy_data_aux
            ((deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>> *)(this + 0x28)
             ,(Token *)&local_50,(string *)&local_40);
  puVar7 = (undefined4 *)(*(int *)(this + 0x4c) + 4);
  if ((undefined4 *)(iVar10 + 4) < puVar7) {
    puVar9 = (undefined4 *)(*(int *)(this + 0x4c) + -0x18);
    bVar13 = (undefined4 *)(iVar10 + 8) <= puVar9;
    bVar12 = puVar9 == (undefined4 *)(iVar10 + 8);
    if (bVar13 && !bVar12) {
      bVar13 = (undefined4 *)0x1a < puVar7;
      bVar12 = puVar7 == (undefined4 *)0x1b;
    }
    puVar11 = (undefined4 *)(iVar10 + 4);
    if ((undefined4 *)(iVar10 + 5) <= puVar7 && (bVar13 && !bVar12)) {
      puVar1 = (undefined4 *)(iVar10 + 0x24);
      do {
        puVar11 = puVar1;
        HintPreloadData(puVar11 + 6);
        operator_delete((void *)puVar11[-8]);
        operator_delete((void *)puVar11[-7]);
        operator_delete((void *)puVar11[-6]);
        operator_delete((void *)puVar11[-5]);
        operator_delete((void *)puVar11[-4]);
        operator_delete((void *)puVar11[-3]);
        operator_delete((void *)puVar11[-2]);
        operator_delete((void *)puVar11[-1]);
        puVar1 = puVar11 + 8;
      } while (puVar11 + 1 < puVar9);
    }
    do {
      puVar9 = puVar11 + 1;
      operator_delete((void *)*puVar11);
      puVar11 = puVar9;
    } while (puVar9 < puVar7);
  }
  pvVar3 = *(void **)(this + 0x18);
  pvVar4 = *(void **)(this + 8);
  *(undefined4 *)(this + 0x40) = uVar8;
  *(undefined4 *)(this + 0x44) = uVar5;
  *(undefined4 *)(this + 0x48) = uVar6;
  *(int *)(this + 0x4c) = iVar10;
  while (pvVar4 != pvVar3) {
    while (pvVar3 != *(void **)(this + 0x1c)) {
      pvVar3 = (void *)((int)pvVar3 + -4);
      *(void **)(this + 0x18) = pvVar3;
      if (pvVar4 == pvVar3) goto LAB_00070678;
    }
    operator_delete(pvVar3);
    pvVar4 = *(void **)(this + 8);
    iVar10 = *(int *)(*(int *)(this + 0x24) + -4);
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
    *(int *)(this + 0x1c) = iVar10;
    pvVar3 = (void *)(iVar10 + 0x1fc);
    *(int *)(this + 0x20) = iVar10 + 0x200;
    *(void **)(this + 0x18) = pvVar3;
  }
LAB_00070678:
  local_40 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_40);
  uVar5 = readValue(this);
  skipCommentTokens(this,(Token *)&local_50);
  if ((this[0x98] == (Reader)0x0) || (__n = *(uint *)(this + 0x80), __n == 0)) goto LAB_000706a2;
  __src = *(undefined1 **)(this + 0x7c);
  local_40 = (Value *)&local_38;
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_54 = __n;
  if (__n < 0x10) {
    if (__n != 1) goto LAB_0007078e;
    local_38 = CONCAT31(local_38._1_3_,*__src);
  }
  else {
    local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_54);
    local_38 = local_54;
LAB_0007078e:
    memcpy(local_40,__src,__n);
  }
  local_40[local_54] = (Value)0x0;
  local_3c = local_54;
  Value::setComment(param_3,(string *)&local_40,2);
  if (local_40 != (Value *)&local_38) {
    operator_delete(local_40);
  }
LAB_000706a2:
  if (((this[0x95] != (Reader)0x0) && (iVar10 = Value::isArray(param_3), iVar10 == 0)) &&
     (iVar10 = Value::isObject(param_3), iVar10 == 0)) {
    local_54 = 0x41;
    local_50 = 0xd;
    local_4c = param_1;
    local_48 = param_2;
    local_40 = (Value *)&local_38;
    local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_54);
    local_38 = local_54;
    memcpy(local_40,"A valid JSON document must be either an array or an object value.",0x41);
    local_3c = local_54;
    *(undefined1 *)((int)local_40 + local_54) = 0;
    addError(this,(string *)&local_40,(Token *)&local_50,(char *)0x0);
    if (local_40 != (Value *)&local_38) {
      operator_delete(local_40);
    }
    uVar5 = 0;
  }
  return uVar5;
}
