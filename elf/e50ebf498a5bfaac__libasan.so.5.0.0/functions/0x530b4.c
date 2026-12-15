// 功能：实现 textdomain：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "textdomain"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：textdomain
// 地址：0x530b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void textdomain(uint param_1)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined1 *local_440;
  int *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000530c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015b150)();
    return;
  }
  local_43c = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if ((param_1 == 0) || (local_440 = &DAT_001899a8, DAT_00189a31 == '\0')) goto LAB_00052e62;
  iVar3 = (*DAT_0015b100)(param_1);
  uVar8 = iVar3 + 1;
  if (CARRY4(param_1,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (*local_43c != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar3 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          uVar9 = local_444;
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar6,cVar1);
          *(char *)(iVar3 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(param_1,uVar8,&local_438);
  }
  if (uVar8 == 0) goto LAB_00052e62;
  if (uVar8 < 0x21) {
    iVar3 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(param_1 & 7) < iVar3)) {
      uVar9 = (param_1 + uVar8) - 1;
      iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
LAB_00052e4a:
        uVar9 = param_1 + (uVar8 >> 1);
        iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) goto LAB_00052e62;
      }
    }
  }
  else if ((uVar8 < 0x41) &&
          ((iVar3 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar3 == 0 ||
           ((int)(param_1 & 7) < iVar3)))) {
    uVar9 = param_1 + (uVar8 >> 2);
    iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
      uVar9 = (param_1 + uVar8) - 1;
      iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
      if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) {
        uVar9 = param_1 + (uVar8 * 3 >> 2);
        iVar3 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar9 & 7) < iVar3)) goto LAB_00052e4a;
      }
    }
  }
  iVar3 = __asan_region_is_poisoned(param_1,uVar8);
  if ((iVar3 != 0) && (iVar4 = FUN_000da72c("textdomain"), iVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      uVar6 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = iVar4;
      if (*local_43c != 0) {
        local_43c = (int *)FUN_000dbd74();
        if (local_43c == (int *)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,0,0,0,0);
          }
        }
        else {
          local_440 = (undefined1 *)(uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == (undefined1 *)0x0) {
            local_444 = FUN_000dab68();
            uVar7 = FUN_000dab9c(local_43c);
            puVar2 = local_440;
            *(undefined1 *)(local_43c + 0x1b64) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,auStack_450,local_440,local_444,uVar7,cVar1);
            *(char *)(local_43c + 0x1b64) = (char)puVar2;
          }
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) goto LAB_00052e62;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_450,&local_438,iVar3,0,uVar8,0,0);
  }
LAB_00052e62:
  (*DAT_0015b150)(param_1);
  return;
}
