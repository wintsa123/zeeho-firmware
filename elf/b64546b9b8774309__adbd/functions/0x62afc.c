// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022b3a、FUN_00026f92、FUN_0008df82、FUN_0008df9a、FUN_0002bf8a，使用字符串 "ec_asn1.c"，并访问全局量 LAB_00062db8，根据条件分支处理。
// 名称：FUN_00062afc
// 地址：0x62afc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00062afc(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    return 0;
  }
  if (*param_2 != 0) {
    FUN_00022b3a(*param_2);
  }
  if (param_2[1] != 0) {
    FUN_00026f92(param_2[1]);
  }
  uVar1 = FUN_0008df82(param_1);
  local_14 = FUN_0008df9a(uVar1);
  iVar2 = FUN_0002bf8a(local_14);
  *param_2 = iVar2;
  if (*param_2 == 0) {
    FUN_00020326(0x10,0x9a,8,"ec_asn1.c",0x13d);
    goto LAB_00062db8;
  }
  if (local_14 == 0x196) {
    local_10 = FUN_0002de4a();
    if (local_10 == 0) {
      FUN_00020326(0x10,0x9a,0x41,"ec_asn1.c",0x145);
      goto LAB_00062db8;
    }
    iVar2 = FUN_0008e296(param_1,local_10,0,0,0);
    if (iVar2 == 0) {
      FUN_00020326(0x10,0x9a,0x10,"ec_asn1.c",0x14b);
      goto LAB_00062db8;
    }
    iVar2 = FUN_000232da(local_10,0);
    param_2[1] = iVar2;
    if (param_2[1] == 0) {
      FUN_00020326(0x10,0x9a,0xd,"ec_asn1.c",0x152);
      goto LAB_00062db8;
    }
  }
  else {
    iVar2 = FUN_00062994();
    param_2[1] = iVar2;
    local_18 = (undefined4 *)param_2[1];
    if (local_18 == (undefined4 *)0x0) {
      FUN_00020326(0x10,0x9a,0x41,"ec_asn1.c",0x160);
      goto LAB_00062db8;
    }
    uVar1 = FUN_0008e38c(param_1);
    *local_18 = uVar1;
    local_1c = FUN_000627e0(param_1);
    if (local_1c == 0) {
      FUN_00020326(0x10,0x9a,0x10,"ec_asn1.c",0x16a);
      goto LAB_00062db8;
    }
    uVar1 = FUN_0002bf8a(local_1c);
    local_18[1] = uVar1;
    if (local_18[1] == 0) {
      FUN_00020326(0x10,0x9a,8,"ec_asn1.c",0x170);
      goto LAB_00062db8;
    }
    if (local_1c == 0x2aa) {
      iVar2 = FUN_00062840(param_1,&local_20);
      if (iVar2 == 0) goto LAB_00062db8;
      uVar1 = FUN_000267fc();
      local_18[2] = uVar1;
      if (local_18[2] == 0) {
        FUN_00020326(0x10,0x9a,0x41,"ec_asn1.c",0x17e);
        goto LAB_00062db8;
      }
      iVar2 = FUN_00023138(local_18[2],local_20);
      if (iVar2 == 0) {
        FUN_00020326(0x10,0x9a,0xd,"ec_asn1.c",0x183);
        goto LAB_00062db8;
      }
    }
    else if (local_1c == 0x2ab) {
      iVar2 = FUN_000628b6(param_1,&local_24,&local_28,&local_2c);
      if (iVar2 == 0) goto LAB_00062db8;
      uVar1 = FUN_00062960();
      local_18[2] = uVar1;
      if (local_18[2] == 0) {
        FUN_00020326(0x10,0x9a,0x41,"ec_asn1.c",0x192);
        goto LAB_00062db8;
      }
      *(undefined4 *)local_18[2] = local_24;
      *(undefined4 *)(local_18[2] + 4) = local_28;
      *(undefined4 *)(local_18[2] + 8) = local_2c;
    }
    else {
      uVar1 = FUN_000269fc();
      local_18[2] = uVar1;
      if (local_18[2] == 0) {
        FUN_00020326(0x10,0x9a,0x41,"ec_asn1.c",0x1a1);
        goto LAB_00062db8;
      }
    }
  }
  local_c = 1;
LAB_00062db8:
  if (local_10 != 0) {
    FUN_0002ddd4(local_10);
  }
  return local_c;
}
