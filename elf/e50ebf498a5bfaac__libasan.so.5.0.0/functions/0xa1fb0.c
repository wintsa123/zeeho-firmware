// 功能：实现 sendmmsg：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "sendmmsg"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sendmmsg
// 地址：0xa1fb0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint sendmmsg(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_468 [4];
  undefined4 local_464;
  uint local_460;
  uint local_45c;
  uint local_458;
  undefined1 *local_454;
  int local_450;
  int local_44c;
  int *local_448;
  char **local_444;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_444 = &local_43c;
  local_43c = "sendmmsg";
  if (DAT_0015ea00 == '\0') {
    local_448 = &DAT_0015e9ec;
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    uVar2 = (*DAT_0015b4b0)(param_1,param_2,param_3,param_4);
    uVar4 = ~uVar2 >> 0x1f;
    if (param_2 == 0) {
      uVar4 = 0;
    }
    if ((uVar4 != 0) && (uVar2 != 0)) {
      local_454 = auStack_42c;
      iVar7 = 0;
      puVar6 = (undefined4 *)(param_2 + 0x1c);
      do {
        if ((undefined4 *)0xfffffffb < puVar6) {
          local_430 = 0;
          local_2c = 0;
          local_438 = local_454;
          local_434 = 0;
          local_450 = FUN_000e833c();
          bVar1 = DAT_001899b9;
          local_434 = 0;
          if (*local_448 != 0) {
            local_44c = FUN_000dbd74();
            if (local_44c == 0) {
              if (bVar1 == 0) {
                FUN_000e88fc(&local_438,0x100,local_450,auStack_468,0,0,0,0);
              }
            }
            else {
              local_458 = (uint)*(byte *)(local_44c + 0x6d90);
              if (local_458 == 0) {
                local_45c = FUN_000dab68();
                uVar3 = FUN_000dab9c(local_44c);
                uVar4 = local_458;
                *(undefined1 *)(local_44c + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_450,auStack_468,local_458,local_45c,uVar3,bVar1)
                ;
                *(char *)(local_44c + 0x6d90) = (char)uVar4;
              }
            }
          }
          FUN_000d7844(puVar6,4,&local_438);
        }
        iVar5 = (int)*(char *)(((uint)puVar6 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)((uint)puVar6 & 7) < iVar5)) {
          iVar5 = (int)*(char *)(((int)puVar6 + 3U >> 3) + 0x20000000);
          if ((iVar5 != 0) && (iVar5 <= (int)((int)puVar6 + 3U & 7))) goto LAB_000a2096;
          iVar5 = (int)*(char *)(((int)puVar6 + 2U >> 3) + 0x20000000);
          if ((iVar5 != 0) && (iVar5 <= (int)((int)puVar6 + 2U & 7))) goto LAB_000a2096;
        }
        else {
LAB_000a2096:
          local_44c = __asan_region_is_poisoned(puVar6,4);
          if ((local_44c != 0) && (iVar5 = FUN_000da72c(*local_444), iVar5 == 0)) {
            local_450 = iVar5;
            iVar5 = FUN_000da774();
            if (iVar5 != 0) {
              local_430 = local_450;
              local_2c = local_450;
              local_438 = local_454;
              local_434 = local_450;
              local_458 = FUN_000e833c();
              local_434 = local_450;
              local_45c = (uint)DAT_001899b9;
              if (*local_448 != 0) {
                local_450 = FUN_000dbd74();
                if (local_450 == 0) {
                  if (local_45c == 0) {
                    FUN_000e88fc(&local_438,0x100,local_458,auStack_468,0,0,0,0);
                  }
                }
                else {
                  local_460 = (uint)*(byte *)(local_450 + 0x6d90);
                  if (local_460 == 0) {
                    local_464 = FUN_000dab68();
                    iVar5 = local_450;
                    uVar3 = FUN_000dab9c(local_450);
                    uVar4 = local_460;
                    *(undefined1 *)(iVar5 + 0x6d90) = 1;
                    local_450 = iVar5;
                    FUN_000e88fc(&local_438,0x100,local_458,auStack_468,local_460,local_464,uVar3,
                                 local_45c);
                    *(char *)(local_450 + 0x6d90) = (char)uVar4;
                  }
                }
              }
              iVar5 = FUN_000da818(&local_438);
              if (iVar5 != 0) goto LAB_000a206c;
            }
            uVar3 = FUN_000e833c();
            FUN_000d7bcc(uVar3,auStack_468,&local_438,local_44c,1,4,0,0);
          }
        }
LAB_000a206c:
        if (DAT_00189a3e != '\0') {
          FUN_0009ffbc(local_444,puVar6 + -7,*puVar6);
        }
        puVar6 = puVar6 + 8;
        iVar7 = iVar7 + 1;
        if ((int)uVar2 <= iVar7) {
          return uVar2;
        }
      } while( true );
    }
  }
  else {
    uVar2 = (*DAT_0015b4b0)();
  }
  return uVar2;
}
