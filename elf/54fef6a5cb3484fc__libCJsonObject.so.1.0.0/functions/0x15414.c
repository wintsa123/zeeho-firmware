// 功能：实现 operator()[abi:cxx11]：处理相关业务逻辑；调用 neb::CJsonObject::operator、abi_cxx11_、FUN_00014994、strlen、std::__cxx11::string::_M_create，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00015426，根据条件分支处理。
// 名称：operator()[abi:cxx11]
// 地址：0x15414
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::operator()[abi:cxx11](unsigned int) const */

uint neb::CJsonObject::operator()[abi_cxx11_(uint param_1)

{
  int iVar1;
  size_t sVar2;
  int in_r1;
  uint uVar3;
  uint extraout_r2;
  int iVar4;
  int extraout_r3;
  size_t *__s;
  void *__dest;
  char *__s_00;
  size_t local_9c;
  size_t local_98;
  undefined1 auStack_94 [128];

  iVar1 = **(int **)(in_r1 + 4);
  if (iVar1 == 0) {
    iVar1 = (*(int **)(in_r1 + 4))[1];
    if (iVar1 == 0) goto LAB_00015426;
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  if ((iVar1 != 6) || (iVar1 = FUN_00014994(), iVar1 == 0)) {
LAB_00015426:
    *(undefined1 *)(param_1 + 8) = 0;
    *(uint *)param_1 = param_1 + 8;
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
  iVar4 = *(int *)(iVar1 + 0xc);
  if (iVar4 == 5) {
    __s_00 = *(char **)(iVar1 + 0x10);
    __s = (size_t *)(param_1 + 8);
    *(size_t **)param_1 = __s;
    if (__s_00 != (char *)0x0) {
      sVar2 = strlen(__s_00);
      local_98 = sVar2;
      if (sVar2 < 0x10) {
        if (sVar2 == 1) {
          *(char *)(param_1 + 8) = *__s_00;
          goto LAB_0001553c;
        }
        if (sVar2 == 0) goto LAB_0001553c;
      }
      else {
        __s = (size_t *)std::__cxx11::string::_M_create((uint *)param_1,(uint)&local_98);
        *(size_t *)(param_1 + 8) = local_98;
        *(size_t **)param_1 = __s;
      }
      memcpy(__s,__s_00,sVar2);
      __s = *(size_t **)param_1;
LAB_0001553c:
      *(size_t *)(param_1 + 4) = local_98;
      *(char *)((int)__s + local_98) = '\0';
      return param_1;
    }
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    uVar3 = extraout_r2;
    iVar4 = extraout_r3;
LAB_000155ea:
    snprintf((char *)__s,0x80,"%lld",iVar4,uVar3,iVar4);
  }
  else if (iVar4 == 3) {
    local_98 = 0;
    memset(auStack_94,0,0x7c);
    uVar3 = *(uint *)(iVar1 + 0x18);
    iVar4 = *(int *)(iVar1 + 0x1c);
    if (*(int *)(iVar1 + 0x28) == -1) {
      __s = &local_98;
      if (iVar4 + (uint)(0x7fffffff < uVar3) != 0) goto LAB_000155ea;
      snprintf((char *)__s,0x80,"%d",uVar3);
    }
    else {
      __s = &local_98;
      if (iVar4 == 0) {
        snprintf((char *)__s,0x80,"%u",uVar3);
      }
      else {
        snprintf((char *)__s,0x80,"%llu",iVar4,uVar3,iVar4);
      }
    }
  }
  else {
    if (iVar4 != 4) {
      if (iVar4 == 0) {
        *(uint *)param_1 = param_1 + 8;
        *(undefined1 *)(param_1 + 0xd) = 0;
        *(undefined4 *)(param_1 + 4) = 5;
        *(undefined4 *)(param_1 + 8) = 0x736c6166;
        *(undefined1 *)(param_1 + 0xc) = 0x65;
        return param_1;
      }
      if (iVar4 == 1) {
        *(uint *)param_1 = param_1 + 8;
        *(undefined4 *)(param_1 + 4) = 4;
        *(undefined1 *)(param_1 + 0xc) = 0;
        *(undefined4 *)(param_1 + 8) = 0x65757274;
        return param_1;
      }
      goto LAB_00015426;
    }
    local_98 = 0;
    memset(auStack_94,0,0x7c);
    __s = &local_98;
    if ((ABS(*(double *)(iVar1 + 0x20)) < 1e-06) || (1000000000.0 < ABS(*(double *)(iVar1 + 0x20))))
    {
      snprintf((char *)__s,0x80,"%e");
    }
    else {
      snprintf((char *)__s,0x80,"%f");
    }
  }
  __dest = (void *)(param_1 + 8);
  *(void **)param_1 = __dest;
  sVar2 = strlen((char *)__s);
  local_9c = sVar2;
  if (sVar2 < 0x10) {
    if (sVar2 == 1) {
      *(undefined1 *)(param_1 + 8) = (undefined1)local_98;
      goto LAB_000154e2;
    }
    if (sVar2 == 0) goto LAB_000154e2;
  }
  else {
    __dest = (void *)std::__cxx11::string::_M_create((uint *)param_1,(uint)&local_9c);
    *(size_t *)(param_1 + 8) = local_9c;
    *(void **)param_1 = __dest;
  }
  memcpy(__dest,__s,sVar2);
  __dest = *(void **)param_1;
LAB_000154e2:
  *(size_t *)(param_1 + 4) = local_9c;
  *(undefined1 *)((int)__dest + local_9c) = 0;
  return param_1;
}
