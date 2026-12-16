// 功能：实现 Parse：解析输入并执行相应处理流程；调用 neb::CJsonObject::Parse、Clear、FUN_0001492c、std::__cxx11::string::_M_create、FUN_00014870，使用字符串 "basic_string::append"，并访问全局量 PTR__CJsonObject_00029ef0，根据条件分支处理。
// 名称：Parse
// 地址：0x17000
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::Parse(std::__cxx11::string const&) */

CJsonObject * __thiscall neb::CJsonObject::Parse(CJsonObject *this,string *param_1)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  int *piVar3;
  CJsonObject *this_00;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  int **local_50;
  int *local_4c;
  int *local_48 [4];
  int *local_38;
  size_t local_34;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  Clear(this);
  puVar6 = *(undefined4 **)(this + 4);
  uVar1 = FUN_0001492c(*(undefined4 *)param_1);
  piVar5 = *(int **)(this + 4);
  *puVar6 = uVar1;
  piVar5[2] = *piVar5;
  if (*piVar5 != 0) {
    return (CJsonObject *)0x1;
  }
  local_38 = (int *)0x1b;
  local_50 = local_48;
  local_50 = (int **)std::__cxx11::string::_M_create((uint *)&local_50,(uint)&local_38);
  local_48[0] = local_38;
  *local_50 = (int *)0x73617270;
  local_50[1] = (int *)0x736a2065;
  local_50[2] = (int *)0x73206e6f;
  local_50[3] = (int *)0x6e697274;
  local_50[4] = (int *)0x72652067;
  *(undefined2 *)(local_50 + 6) = 0x7461;
  local_50[5] = (int *)0x20726f72;
  *(undefined1 *)((int)local_50 + 0x1a) = 0x20;
  local_4c = local_38;
  *(undefined1 *)((int)local_50 + (int)local_38) = 0;
  __s = (char *)FUN_00014870();
  sVar2 = strlen(__s);
  if (0x3fffffffU - (int)local_4c < sVar2) {
    std::__throw_length_error("basic_string::append");
    if (local_50 != local_48) {
      operator_delete(local_50);
    }
    uVar7 = __cxa_end_cleanup();
    this_00 = (CJsonObject *)uVar7;
    *(undefined ***)this_00 = &PTR__CJsonObject_00029ef0;
    puVar6 = operator_new(0x54);
    *(undefined4 **)(this_00 + 4) = puVar6;
    puVar6[3] = puVar6 + 5;
    puVar6[0x12] = puVar6 + 0x10;
    puVar6[0xc] = puVar6 + 10;
    puVar6[0xd] = puVar6 + 10;
    puVar6[0x13] = puVar6 + 0x10;
    puVar6[4] = 0;
    *(undefined1 *)(puVar6 + 5) = 0;
    puVar6[10] = 0;
    puVar6[0xb] = 0;
    puVar6[0xe] = 0;
    puVar6[0x10] = 0;
    puVar6[0x11] = 0;
    puVar6[0x14] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    Parse(this_00,(string *)((ulonglong)uVar7 >> 0x20));
    return this_00;
  }
  puVar6 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_50,(uint)__s);
  piVar3 = puVar6 + 2;
  if ((int *)*puVar6 == piVar3) {
    local_30 = *piVar3;
    uStack_2c = puVar6[3];
    uStack_28 = puVar6[4];
    uStack_24 = puVar6[5];
    local_38 = &local_30;
  }
  else {
    local_30 = puVar6[2];
    local_38 = (int *)*puVar6;
  }
  local_34 = puVar6[1];
  *puVar6 = piVar3;
  *(undefined1 *)(puVar6 + 2) = 0;
  piVar3 = (int *)piVar5[3];
  puVar6[1] = 0;
  if (local_38 == &local_30) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *(undefined1 *)piVar3 = (undefined1)local_30;
        piVar3 = (int *)piVar5[3];
      }
      else {
        memcpy(piVar3,&local_30,local_34);
        piVar3 = (int *)piVar5[3];
      }
    }
    piVar5[4] = local_34;
    *(undefined1 *)((int)piVar3 + local_34) = 0;
  }
  else {
    if (piVar3 == piVar5 + 5) {
      piVar5[3] = (int)local_38;
      piVar5[4] = local_34;
      piVar5[5] = local_30;
    }
    else {
      piVar5[3] = (int)local_38;
      iVar4 = piVar5[5];
      piVar5[4] = local_34;
      piVar5[5] = local_30;
      if (piVar3 != (int *)0x0) {
        local_38 = piVar3;
        local_30 = iVar4;
        goto LAB_000170de;
      }
    }
    local_38 = &local_30;
  }
LAB_000170de:
  local_34 = 0;
  *(undefined1 *)local_38 = 0;
  if (local_38 != &local_30) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return (CJsonObject *)0x0;
}
