// 功能：实现 dlopen：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "dlopen"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：dlopen
// 地址：0x533ec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 dlopen(uint param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  int local_444;
  undefined1 *local_440;
  undefined4 local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00053400. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*DAT_0015b154)();
    return uVar5;
  }
  local_43c = param_2;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if ((param_1 == 0) || (local_440 = &DAT_001899a8, DAT_00189a31 == '\0')) goto LAB_00053108;
  iVar3 = (*DAT_0015b100)(param_1);
  uVar7 = iVar3 + 1;
  local_444 = param_1 + uVar7;
  if (CARRY4(param_1,uVar7)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_448 == 0) {
          local_450 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          uVar6 = local_448;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_448,local_450,uVar5,cVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar6;
        }
      }
    }
    FUN_000d7844(param_1,uVar7,&local_438);
  }
  if (uVar7 == 0) goto LAB_00053108;
  if (uVar7 < 0x21) {
    iVar3 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(param_1 & 7) < iVar3)) {
      iVar3 = (int)*(char *)((local_444 - 1U >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(local_444 - 1U & 7) < iVar3)) {
LAB_00053186:
        uVar6 = param_1 + (uVar7 >> 1);
        iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_00053108;
      }
    }
  }
  else if ((uVar7 < 0x41) &&
          ((iVar3 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)(param_1 & 7) < iVar3)))) {
    uVar6 = param_1 + (uVar7 >> 2);
    iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
      iVar3 = (int)*(char *)((local_444 - 1U >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(local_444 - 1U & 7) < iVar3)) {
        uVar6 = param_1 + (uVar7 * 3 >> 2);
        iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_00053186;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(param_1,uVar7);
  if ((iVar3 != 0) && (iVar4 = FUN_000da72c("dlopen"), iVar4 == 0)) {
    local_444 = iVar4;
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = local_444;
      local_430 = local_444;
      local_2c = local_444;
      iVar4 = FUN_000e833c();
      local_434 = local_444;
      cVar1 = local_440[0x11];
      local_444 = iVar4;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (undefined1 *)(uint)*(byte *)(iVar4 + 0x6d90);
          if (local_440 == (undefined1 *)0x0) {
            local_448 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar4);
            puVar2 = local_440;
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_440,local_448,uVar5,cVar1);
            *(char *)(iVar4 + 0x6d90) = (char)puVar2;
          }
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) goto LAB_00053108;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar3,0,uVar7,0,0);
  }
LAB_00053108:
  if (DAT_0015ae95 != '\0') {
    FUN_00040aa8();
  }
  FUN_000e4810(param_1,local_43c);
  uVar5 = (*DAT_0015b154)(param_1,local_43c);
  FUN_000ec004();
  FUN_000eb724();
  return uVar5;
}
