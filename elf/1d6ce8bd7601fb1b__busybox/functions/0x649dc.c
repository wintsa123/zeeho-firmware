// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00095dbc、FUN_000641ac、FUN_000979b0、FUN_000636b4，使用字符串 "preference"，并访问全局量 DAT_000da64a，根据条件分支处理。
// 名称：FUN_000649dc
// 地址：0x649dc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000649dc(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int extraout_r2;
  uint uVar7;
  uint local_46c;
  uint local_468;
  undefined1 auStack_464 [32];
  undefined4 local_444;
  undefined2 local_440;
  undefined2 local_43e;
  char local_434;
  undefined1 local_433;
  undefined1 local_432;
  undefined1 local_431;
  undefined1 local_430;
  undefined1 local_42f;
  undefined1 local_42d;

  FUN_0008b6e8(&local_444,0,0x41c);
  local_444 = 0x1c;
  local_43e = 1;
  local_434 = DAT_000da64a;
  local_42f = 3;
  local_440 = (undefined2)param_1;
  if (param_1 == 0x20) {
    local_43e = 0x601;
    local_42d = 1;
    local_440 = 0x20;
  }
  bVar1 = false;
LAB_00064a36:
  if (*param_2 == 0) {
    if (local_434 == '\0') {
      local_434 = '\x02';
    }
    if ((!bVar1) && (param_1 == 0x20)) {
      local_430 = 0xfe;
    }
    FUN_00095dbc(&local_468);
    iVar2 = FUN_000641ac(&local_468,&local_444,0);
    if (iVar2 < 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    return uVar3;
  }
  iVar4 = FUN_000979b0(&DAT_000b417d);
  iVar2 = iVar4 + 1;
  if (iVar2 != 0) goto LAB_00064a88;
  pcVar6 = DAT_000d9a58;
LAB_00064a82:
  do {
    iVar4 = FUN_000636b4(*param_2,pcVar6);
    iVar2 = extraout_r2;
LAB_00064a88:
    if (iVar2 == 1) {
      param_2 = (int *)FUN_000636c4(param_2);
      FUN_00063ccc(&local_468,*param_2,local_434);
      uVar3 = 2;
      local_432 = (undefined1)(local_468 >> 0x10);
      uVar7 = local_468 >> 8 & 0xff;
      puVar5 = auStack_464;
LAB_00064ab2:
      FUN_00095d24(&local_444,0x41c,uVar3,puVar5,uVar7);
      goto LAB_00064abc;
    }
    if (iVar2 == 2) {
      param_2 = (int *)FUN_000636c4(param_2);
      FUN_00063ccc(&local_468,*param_2,local_434);
      uVar3 = 1;
      local_433 = (undefined1)(local_468 >> 0x10);
      uVar7 = local_468 >> 8 & 0xff;
      puVar5 = auStack_464;
      goto LAB_00064ab2;
    }
    if (iVar4 - 2U < 3) {
      param_2 = (int *)FUN_000636c4(param_2);
      uVar7 = FUN_00095d00(*param_2,"preference");
      uVar3 = 6;
      goto LAB_00064b06;
    }
    if (iVar2 == 6) {
      param_2 = (int *)FUN_000636c4(param_2);
      iVar2 = *param_2;
      FUN_00061314();
      iVar2 = FUN_00095a8c(DAT_000d9bd8,&local_468,iVar2,0x10);
      if (iVar2 == 0) {
        local_431 = (undefined1)local_468;
        goto LAB_00064abc;
      }
      pcVar6 = "TOS";
      goto LAB_00064a82;
    }
    if (iVar2 == 7) {
      param_2 = (int *)FUN_000636c4(param_2);
      uVar7 = FUN_00095d00(*param_2,"fwmark");
      uVar3 = 10;
      goto LAB_00064b06;
    }
    if (iVar2 != 8) {
      if (1 < iVar4 - 8U) {
        if (iVar2 == 0xb) {
          param_2 = (int *)FUN_000636c4(param_2);
          uVar7 = FUN_00095d00(*param_2,"suppress_prefixlength");
          uVar3 = 0xe;
          goto LAB_00064b06;
        }
        if (iVar2 == 0xc) {
          param_2 = (int *)FUN_000636c4(param_2);
          uVar7 = FUN_00095d00(*param_2,"suppress_ifgroup");
          uVar3 = 0xd;
          goto LAB_00064b06;
        }
        if (iVar4 - 0xcU < 2) {
          param_2 = (int *)FUN_000636c4(param_2);
          puVar5 = (undefined1 *)*param_2;
          iVar2 = FUN_0008b934(puVar5);
          uVar7 = iVar2 + 1;
          uVar3 = 3;
          goto LAB_00064ab2;
        }
        if (iVar4 - 0xeU < 2) {
          param_2 = (int *)FUN_000636c4(param_2);
          uVar3 = FUN_000610b8(*param_2);
          FUN_00090076(&local_444,5,uVar3);
          local_42d = 10;
          goto LAB_00064abc;
        }
        if (iVar2 == 0x11) {
          param_2 = (int *)FUN_000636c4(param_2);
LAB_00064c9a:
          iVar2 = FUN_0006116c(&local_468,*param_2);
          if (iVar2 != 0) {
            pcVar6 = "type";
            goto LAB_00064a82;
          }
        }
        else {
          if (iVar2 != 0x12) goto LAB_00064c9a;
          FUN_000812cc();
        }
        local_42d = (undefined1)local_468;
        goto LAB_00064abc;
      }
      param_2 = (int *)FUN_000636c4(param_2);
      iVar2 = FUN_000612c8(&local_468,*param_2);
      if (iVar2 == 0) {
        if (local_468 < 0x100) {
          local_430 = (undefined1)local_468;
        }
        else {
          local_430 = 0;
          FUN_00090076(&local_444,0xf);
        }
        bVar1 = true;
        goto LAB_00064abc;
      }
      pcVar6 = "table ID";
      goto LAB_00064a82;
    }
    param_2 = (int *)FUN_000636c4(param_2);
    pcVar6 = (char *)*param_2;
    local_468 = 0;
    puVar5 = (undefined1 *)FUN_0008b864(pcVar6,0x2f);
    local_46c = 0;
    if (puVar5 == (undefined1 *)0x0) {
LAB_00064ba6:
      if (*pcVar6 == '\0') break;
      FUN_0006136c();
      iVar2 = FUN_00095a8c(DAT_000d9be0,&local_468,pcVar6,0);
      if (iVar2 == 0) break;
    }
    else {
      *puVar5 = 0;
      FUN_0006136c();
      iVar2 = FUN_00095a8c(DAT_000d9be0,&local_46c,pcVar6,0);
      if (iVar2 == 0) {
        local_46c = local_46c << 0x10;
        pcVar6 = puVar5 + 1;
        *puVar5 = 0x2f;
        goto LAB_00064ba6;
      }
      *puVar5 = 0x2f;
    }
    pcVar6 = "realms";
  } while( true );
  uVar3 = 0xb;
  uVar7 = local_46c | local_468;
  local_46c = uVar7;
LAB_00064b06:
  FUN_00090076(&local_444,uVar3,uVar7);
LAB_00064abc:
  param_2 = param_2 + 1;
  goto LAB_00064a36;
}
