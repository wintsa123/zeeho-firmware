// 功能：OurReader::parse(beginDoc,endDoc,root,collectComments)：保存输入范围与注释选项，清空错误队列，循环 readValue/skipCommentTokens 解析 JSON，并在尾部出现多余非空白字符时按 "Extra non-whitespace after JSON value." 记错。
// 名称：parse
// 地址：0x7171c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::parse(char const*, char const*, Json::Value&, bool) */

undefined4 __thiscall
Json::OurReader::parse(OurReader *this,char *param_1,char *param_2,Value *param_3,bool param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  OurReader OVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *pvVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  bool bVar17;
  bool bVar18;
  int local_54;
  int local_50;
  char *local_4c;
  char *local_48;
  int iStack_44;
  Value *local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;

  OVar3 = (OurReader)0x0;
  if (this[0x98] != (OurReader)0x0) {
    OVar3 = (OurReader)param_4;
  }
  *(char **)(this + 0x68) = param_1;
  *(char **)(this + 0x70) = param_1;
  *(char **)(this + 0x6c) = param_2;
  this[0xa4] = OVar3;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  **(undefined1 **)(this + 0x80) = 0;
  pcVar7 = *(char **)(this + 0x34);
  iVar11 = *(int *)(this + 0x30);
  pcVar9 = *(char **)(this + 0x38);
  iVar14 = *(int *)(this + 0x3c);
  local_40 = *(Value **)(this + 0x40);
  local_3c = *(int *)(this + 0x44);
  local_38 = *(int *)(this + 0x48);
  local_34 = *(undefined4 *)(this + 0x4c);
  local_50 = iVar11;
  local_4c = pcVar7;
  local_48 = pcVar9;
  iStack_44 = iVar14;
  std::deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>::
  _M_destroy_data_aux((deque<Json::OurReader::ErrorInfo,std::allocator<Json::OurReader::ErrorInfo>>
                       *)(this + 0x28),(Token *)&local_50,(string *)&local_40);
  puVar10 = (undefined4 *)(*(int *)(this + 0x4c) + 4);
  if ((undefined4 *)(iVar14 + 4) < puVar10) {
    puVar12 = (undefined4 *)(*(int *)(this + 0x4c) + -0x18);
    bVar18 = (undefined4 *)(iVar14 + 8) <= puVar12;
    bVar17 = puVar12 == (undefined4 *)(iVar14 + 8);
    if (bVar18 && !bVar17) {
      bVar18 = (undefined4 *)0x1a < puVar10;
      bVar17 = puVar10 == (undefined4 *)0x1b;
    }
    puVar15 = (undefined4 *)(iVar14 + 4);
    if ((undefined4 *)(iVar14 + 5) <= puVar10 && (bVar18 && !bVar17)) {
      puVar1 = (undefined4 *)(iVar14 + 0x24);
      do {
        puVar15 = puVar1;
        HintPreloadData(puVar15 + 6);
        operator_delete((void *)puVar15[-8]);
        operator_delete((void *)puVar15[-7]);
        operator_delete((void *)puVar15[-6]);
        operator_delete((void *)puVar15[-5]);
        operator_delete((void *)puVar15[-4]);
        operator_delete((void *)puVar15[-3]);
        operator_delete((void *)puVar15[-2]);
        operator_delete((void *)puVar15[-1]);
        puVar1 = puVar15 + 8;
      } while (puVar15 + 1 < puVar12);
    }
    do {
      puVar12 = puVar15 + 1;
      operator_delete((void *)*puVar15);
      puVar15 = puVar12;
    } while (puVar12 < puVar10);
  }
  pvVar6 = *(void **)(this + 8);
  pvVar4 = *(void **)(this + 0x18);
  *(int *)(this + 0x40) = iVar11;
  *(char **)(this + 0x44) = pcVar7;
  *(char **)(this + 0x48) = pcVar9;
  *(int *)(this + 0x4c) = iVar14;
  while (pvVar6 != pvVar4) {
    while (pvVar4 != *(void **)(this + 0x1c)) {
      pvVar4 = (void *)((int)pvVar4 + -4);
      *(void **)(this + 0x18) = pvVar4;
      if (pvVar6 == pvVar4) goto LAB_00071842;
    }
    operator_delete(pvVar4);
    pvVar6 = *(void **)(this + 8);
    iVar11 = *(int *)(*(int *)(this + 0x24) + -4);
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
    *(int *)(this + 0x1c) = iVar11;
    pvVar4 = (void *)(iVar11 + 0x1fc);
    *(int *)(this + 0x20) = iVar11 + 0x200;
    *(void **)(this + 0x18) = pvVar4;
  }
LAB_00071842:
  local_40 = param_3;
  std::deque<Json::Value*,std::allocator<Json::Value*>>::emplace_back<Json::Value*>
            ((deque<Json::Value*,std::allocator<Json::Value*>> *)this,&local_40);
  uVar5 = readValue(this);
  pvVar4 = *(void **)(this + 0x18);
  if (pvVar4 == *(void **)(this + 0x1c)) {
    operator_delete(pvVar4);
    iVar11 = *(int *)(*(int *)(this + 0x24) + -4);
    *(int *)(this + 0x24) = *(int *)(this + 0x24) + -4;
    *(int *)(this + 0x1c) = iVar11;
    *(int *)(this + 0x20) = iVar11 + 0x200;
    *(int *)(this + 0x18) = iVar11 + 0x1fc;
  }
  else {
    *(int *)(this + 0x18) = (int)pvVar4 + -4;
  }
  skipCommentTokens(this,(Token *)&local_50);
  if ((this[0x9d] == (OurReader)0x0) || (local_50 == 0)) {
    if ((this[0xa4] != (OurReader)0x0) && (*(int *)(this + 0x84) != 0)) {
      local_40 = (Value *)&local_38;
      FUN_0006b118((string *)&local_40,*(int *)(this + 0x80),
                   *(int *)(this + 0x84) + *(int *)(this + 0x80));
      Value::setComment(param_3,(string *)&local_40,2);
      if (local_40 != (Value *)&local_38) {
        operator_delete(local_40);
      }
    }
    if (((this[0x99] == (OurReader)0x0) || (iVar11 = Value::isArray(param_3), iVar11 != 0)) ||
       (iVar11 = Value::isObject(param_3), iVar11 != 0)) {
      return uVar5;
    }
    local_54 = 0x41;
    local_40 = (Value *)&local_38;
    local_50 = 0x10;
    local_4c = param_1;
    local_48 = param_2;
    local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_54);
    local_38 = local_54;
    memcpy(local_40,"A valid JSON document must be either an array or an object value.",0x41);
    local_3c = local_54;
    *(char *)((int)local_40 + local_54) = '\0';
    addError(this,(string *)&local_40,(Token *)&local_50,(char *)0x0);
  }
  else {
    local_54 = 0x26;
    local_40 = (Value *)&local_38;
    local_40 = (Value *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_54);
    local_38 = local_54;
    piVar2 = (int *)local_40;
    piVar16 = (int *)"Extra non-whitespace after JSON value.";
    do {
      piVar13 = piVar2;
      iVar11 = piVar16[1];
      iVar14 = piVar16[2];
      iVar8 = piVar16[3];
      bVar17 = piVar16 != (int *)0x87a68;
      *piVar13 = *piVar16;
      piVar13[1] = iVar11;
      piVar13[2] = iVar14;
      piVar13[3] = iVar8;
      piVar2 = piVar13 + 4;
      piVar16 = piVar16 + 4;
    } while (bVar17);
    piVar13[4] = 0x756c6176;
    *(undefined2 *)(piVar13 + 5) = 0x2e65;
    local_3c = local_54;
    *(char *)((int)local_40 + local_54) = '\0';
    addError(this,(string *)&local_40,(Token *)&local_50,(char *)0x0);
  }
  if (local_40 != (Value *)&local_38) {
    operator_delete(local_40);
  }
  return 0;
}
