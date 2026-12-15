// 功能：实现 waitid：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "waitid"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：waitid
// 地址：0x64a74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int waitid(idtype_t __idtype,__id_t __id,siginfo_t *__infop,int __options)

{
  byte bVar1;
  __id_t _Var2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  __id_t local_440;
  idtype_t local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00064a8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b258)();
    return iVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_444 = __options;
    local_440 = __id;
    local_43c = __idtype;
    FUN_000d9ddc();
    __idtype = local_43c;
    __id = local_440;
    __options = local_444;
  }
  iVar7 = (*DAT_0015b258)(__idtype,__id,__infop,__options);
  uVar10 = DAT_001321c0;
  if (iVar7 == -1 || __infop == (siginfo_t *)0x0) {
    return iVar7;
  }
  local_43c = DAT_001321c0;
  if (CARRY4((uint)__infop,DAT_001321c0)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          _Var2 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar8 = local_444;
          *(undefined1 *)(_Var2 + 0x6d90) = 1;
          local_440 = _Var2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__infop,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar7;
  }
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__infop >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__infop & 7))) goto LAB_00064810;
    uVar10 = (int)&__infop->_sifields + (uVar10 - 0xd);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_00064810;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar9 = (int)*(char *)(((uint)__infop >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__infop & 7))))) goto LAB_00064810;
    uVar8 = (int)&__infop->_sifields + ((local_43c >> 2) - 0xc);
    iVar9 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar8 & 7))) goto LAB_00064810;
    uVar10 = (int)&__infop->_sifields + (uVar10 - 0xd);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_00064810;
    uVar10 = (int)&__infop->_sifields + ((local_43c * 3 >> 2) - 0xc);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_00064810;
  }
  uVar10 = (int)&__infop->_sifields + ((local_43c >> 1) - 0xc);
  iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return iVar7;
  }
  if ((int)(uVar10 & 7) < iVar9) {
    return iVar7;
  }
LAB_00064810:
  iVar9 = __asan_region_is_poisoned(__infop,local_43c);
  if ((iVar9 != 0) && (iVar3 = FUN_000da72c("waitid"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return iVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar9,1,local_43c,0,0);
  }
  return iVar7;
}
