// 功能：实现 glob：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 DAT_001042fc、DAT_0015ea00，根据条件分支处理，读写参数对象字段。
// 名称：glob
// 地址：0x72470
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int glob(char *__pattern,int __flags,__errfunc *__errfunc,glob_t *__pglob)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  _func_5028 *p_Var8;
  _func_5029 *p_Var9;
  _func_5030 *p_Var10;
  _func_5026 *p_Var11;
  _func_5027 *p_Var12;
  uint uVar13;
  undefined4 local_468;
  undefined4 local_464;
  uint local_460;
  uint local_45c;
  uint local_458;
  char *local_454;
  int *local_450;
  undefined1 *local_44c;
  __errfunc *local_448;
  uint local_444;
  undefined *local_43c;
  undefined1 *local_438;
  uint local_434;
  uint local_430;
  undefined1 auStack_42c [4];
  _func_5026 *local_428;
  _func_5027 *local_424;
  _func_5028 *local_420;
  _func_5029 *local_41c;
  _func_5030 *local_418;
  uint local_2c;

  local_43c = &DAT_001042fc;
  local_448 = __errfunc;
  local_444 = __flags;
  if (DAT_0015ea00 != '\0') {
    iVar3 = (*DAT_0015b308)();
    return iVar3;
  }
  local_450 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_44c = &DAT_001899a8;
  if (DAT_00189a31 == '\0') goto LAB_000724da;
  iVar3 = (*DAT_0015b100)(__pattern);
  uVar13 = iVar3 + 1;
  local_454 = __pattern + uVar13;
  if (CARRY4((uint)__pattern,uVar13)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_464 = FUN_000e833c();
    local_434 = 0;
    local_460 = (uint)(byte)local_44c[0x11];
    if (*local_450 != 0) {
      local_458 = FUN_000dbd74();
      if (local_458 == 0) {
        if (local_460 == 0) {
          FUN_000e88fc(&local_438,0x100,local_464,&local_468,0,0,0,0);
        }
      }
      else {
        local_45c = (uint)*(byte *)(local_458 + 0x6d90);
        if (local_45c == 0) {
          local_468 = FUN_000dab68();
          uVar1 = local_458;
          uVar6 = FUN_000dab9c(local_458);
          uVar5 = local_45c;
          *(undefined1 *)(uVar1 + 0x6d90) = 1;
          local_458 = uVar1;
          FUN_000e88fc(&local_438,0x100,local_464,&local_468,local_45c,local_468,uVar6,local_460);
          *(char *)(local_458 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(__pattern,uVar13,&local_438);
  }
  if (uVar13 == 0) goto LAB_000724da;
  if (uVar13 < 0x21) {
    iVar3 = (int)*(char *)(((uint)__pattern >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)__pattern & 7) < iVar3)) {
      iVar3 = (int)*(char *)(((uint)(local_454 + -1) >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)(local_454 + -1) & 7) < iVar3)) {
LAB_000725f8:
        iVar3 = (int)*(char *)(((uint)(__pattern + (uVar13 >> 1)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__pattern + (uVar13 >> 1)) & 7) < iVar3))
        goto LAB_000724da;
      }
    }
  }
  else if ((uVar13 < 0x41) &&
          ((iVar3 = (int)*(char *)(((uint)__pattern >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)((uint)__pattern & 7) < iVar3)))) {
    iVar3 = (int)*(char *)(((uint)(__pattern + (uVar13 >> 2)) >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)((uint)(__pattern + (uVar13 >> 2)) & 7) < iVar3)) {
      iVar3 = (int)*(char *)(((uint)(local_454 + -1) >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)((uint)(local_454 + -1) & 7) < iVar3)) {
        iVar3 = (int)*(char *)(((uint)(__pattern + (uVar13 * 3 >> 2)) >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)((uint)(__pattern + (uVar13 * 3 >> 2)) & 7) < iVar3))
        goto LAB_000725f8;
      }
    }
  }
  local_454 = (char *)__asan_region_is_poisoned(__pattern,uVar13);
  if ((local_454 != (char *)0x0) && (uVar5 = FUN_000da72c(local_43c), uVar5 == 0)) {
    local_458 = uVar5;
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = local_458;
      local_430 = local_458;
      local_2c = local_458;
      piVar7 = (int *)FUN_000e833c();
      iVar3 = *local_450;
      local_45c = (uint)(byte)local_44c[0x11];
      local_434 = local_458;
      local_450 = piVar7;
      if (iVar3 != 0) {
        local_44c = (undefined1 *)FUN_000dbd74();
        if (local_44c == (undefined1 *)0x0) {
          if (local_45c == 0) {
            FUN_000e88fc(&local_438,0x100,local_450,&local_468,0,0,0,0);
          }
        }
        else {
          local_458 = (uint)(byte)local_44c[0x6d90];
          if (local_458 == 0) {
            local_460 = FUN_000dab68();
            puVar2 = local_44c;
            uVar6 = FUN_000dab9c(local_44c);
            puVar2[0x6d90] = 1;
            local_44c = puVar2;
            FUN_000e88fc(&local_438,0x100,local_450,&local_468,local_458,local_460,uVar6,local_45c);
            local_44c[0x6d90] = (char)local_458;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_000724da;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_468,&local_438,local_454,0,uVar13,0,0);
  }
LAB_000724da:
  FUN_000e29fc(&local_438,&DAT_0012d588,0x24);
  if ((local_444 & DAT_001320f4) != 0) {
    p_Var11 = __pglob->gl_closedir;
    p_Var12 = __pglob->gl_readdir;
    __pglob->gl_closedir = local_428;
    __pglob->gl_readdir = local_424;
    p_Var8 = __pglob->gl_opendir;
    __pglob->gl_opendir = local_420;
    p_Var9 = __pglob->gl_lstat;
    __pglob->gl_lstat = local_41c;
    p_Var10 = __pglob->gl_stat;
    __pglob->gl_stat = local_418;
    local_428 = p_Var11;
    local_424 = p_Var12;
    local_420 = p_Var8;
    local_41c = p_Var9;
    local_418 = p_Var10;
    iVar3 = __tls_get_addr(&PTR_0012e314);
    *(undefined1 ***)(iVar3 + 4) = &local_438;
  }
  iVar3 = (*DAT_0015b308)(__pattern,local_444,local_448,__pglob);
  if ((local_444 & DAT_001320f4) == 0) {
    iVar4 = __tls_get_addr(&PTR_0012e314);
    *(undefined4 *)(iVar4 + 4) = 0;
    if ((iVar3 != 0) && (DAT_001320f8 != iVar3)) {
      return iVar3;
    }
    if (__pglob == (glob_t *)0x0) {
      return iVar3;
    }
  }
  else {
    p_Var11 = __pglob->gl_closedir;
    __pglob->gl_closedir = local_428;
    p_Var12 = __pglob->gl_readdir;
    __pglob->gl_readdir = local_424;
    p_Var8 = __pglob->gl_opendir;
    __pglob->gl_opendir = local_420;
    p_Var9 = __pglob->gl_lstat;
    __pglob->gl_lstat = local_41c;
    p_Var10 = __pglob->gl_stat;
    __pglob->gl_stat = local_418;
    local_428 = p_Var11;
    local_424 = p_Var12;
    local_420 = p_Var8;
    local_41c = p_Var9;
    local_418 = p_Var10;
    iVar4 = __tls_get_addr(&PTR_0012e314);
    *(undefined4 *)(iVar4 + 4) = 0;
    if ((iVar3 != 0) && (iVar3 != DAT_001320f8)) {
      return iVar3;
    }
  }
  FUN_00071c94(&local_43c,__pglob);
  return iVar3;
}
