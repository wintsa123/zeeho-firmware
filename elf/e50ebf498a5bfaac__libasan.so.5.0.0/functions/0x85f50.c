// 功能：实现 __interceptor___vsnprintf_chk：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000840bc、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "vsnprintf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：__interceptor___vsnprintf_chk
// 地址：0x85f50
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __interceptor___vsnprintf_chk
              (uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
              undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  int local_44c;
  undefined1 *local_448;
  uint local_444;
  char *local_440;
  undefined4 local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_440 = "vsnprintf";
  if (DAT_0015ea00 != '\0') {
    iVar2 = (*DAT_0015b3c4)(param_1,param_2,param_5);
    return iVar2;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_448 = &DAT_001899a8;
  local_43c = param_6;
  if (DAT_001899d8 != '\0') {
    FUN_000840bc(&local_440,param_5,param_6);
  }
  iVar2 = (*DAT_0015b3c4)(param_1,param_2,param_5,param_6);
  if (iVar2 < 0) {
    return iVar2;
  }
  local_444 = param_2;
  if (iVar2 + 1U <= param_2) {
    local_444 = iVar2 + 1U;
  }
  iVar7 = param_1 + local_444;
  if (CARRY4(param_1,local_444)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)(byte)local_448[0x11];
    if (DAT_0015e9ec != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          iVar6 = local_44c;
          uVar4 = FUN_000dab9c(local_44c);
          uVar8 = local_450;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          local_44c = iVar6;
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar4,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(param_1,local_444,&local_438);
  }
  if (local_444 == 0) {
    return iVar2;
  }
  if (local_444 < 0x21) {
    iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(param_1 & 7))) goto LAB_00086028;
    uVar8 = iVar7 - 1;
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_00086028;
  }
  else {
    if ((0x40 < local_444) ||
       ((iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)(param_1 & 7))))) goto LAB_00086028;
    uVar8 = param_1 + (local_444 >> 2);
    iVar6 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar8 & 7))) goto LAB_00086028;
    uVar8 = iVar7 - 1;
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_00086028;
    uVar8 = param_1 + (local_444 * 3 >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_00086028;
  }
  uVar8 = param_1 + (local_444 >> 1);
  iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return iVar2;
  }
  if ((int)(uVar8 & 7) < iVar7) {
    return iVar2;
  }
LAB_00086028:
  iVar7 = __asan_region_is_poisoned(param_1,local_444);
  if ((iVar7 != 0) && (iVar6 = FUN_000da72c(local_440), iVar6 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar4 = FUN_000e833c();
      cVar1 = local_448[0x11];
      local_434 = iVar6;
      if (DAT_0015e9ec != 0) {
        iVar6 = FUN_000dbd74();
        if (iVar6 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_460,0,0,0,0);
          }
        }
        else if (*(char *)(iVar6 + 0x6d90) == '\0') {
          local_448 = (undefined1 *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar6);
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,auStack_460,0,local_448,uVar5,cVar1);
          *(undefined1 *)(iVar6 + 0x6d90) = 0;
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) {
        return iVar2;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_460,&local_438,iVar7,1,local_444,0,0);
  }
  return iVar2;
}
