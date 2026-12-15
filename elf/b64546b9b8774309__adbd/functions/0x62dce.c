// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002de4a、FUN_00020326、FUN_0008df82、FUN_0008df9a、FUN_0008e296，使用字符串 "ec_asn1.c"，并访问全局量 LAB_000630ce，根据条件分支处理。
// 名称：FUN_00062dce
// 地址：0x62dce
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00062dce(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_31;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_2c = 0;
  local_10 = 0;
  local_14 = (undefined1 *)0x0;
  local_18 = (undefined1 *)0x0;
  local_1c = (undefined1 *)0x0;
  local_20 = (undefined1 *)0x0;
  local_31 = 0;
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (*param_2 == 0)) || (param_2[1] == 0)) {
    return 0;
  }
  local_2c = FUN_0002de4a();
  if ((local_2c == 0) || (local_10 = FUN_0002de4a(), local_10 == 0)) {
    FUN_00020326(0x10,0x99,0x41,"ec_asn1.c",0x1bc);
    goto LAB_000630ce;
  }
  uVar1 = FUN_0008df82(param_1);
  local_30 = FUN_0008df9a(uVar1);
  if (local_30 == 0x196) {
    iVar2 = FUN_0008e296(param_1,0,local_2c,local_10,0);
    if (iVar2 == 0) {
      FUN_00020326(0x10,0x99,0x10,"ec_asn1.c",0x1c7);
      goto LAB_000630ce;
    }
  }
  else {
    iVar2 = FUN_0008e33a(param_1,0,local_2c,local_10,0);
    if (iVar2 == 0) {
      FUN_00020326(0x10,0x99,0x10,"ec_asn1.c",0x1cf);
      goto LAB_000630ce;
    }
  }
  iVar2 = FUN_0002dd30(local_2c);
  local_24 = iVar2 + 0xe;
  if (-1 < iVar2 + 7) {
    local_24 = iVar2 + 7;
  }
  local_24 = local_24 >> 3;
  iVar2 = FUN_0002dd30(local_10);
  local_28 = iVar2 + 0xe;
  if (-1 < iVar2 + 7) {
    local_28 = iVar2 + 7;
  }
  local_28 = local_28 >> 3;
  if (local_24 == 0) {
    local_1c = &local_31;
    local_24 = 1;
  }
  else {
    local_14 = (undefined1 *)FUN_00029df8(local_24,"ec_asn1.c",0x1df);
    if (local_14 == (undefined1 *)0x0) {
      FUN_00020326(0x10,0x99,0x41,"ec_asn1.c",0x1e1);
      goto LAB_000630ce;
    }
    local_24 = FUN_0002e48a(local_2c,local_14);
    if (local_24 == 0) {
      FUN_00020326(0x10,0x99,3,"ec_asn1.c",0x1e7);
      goto LAB_000630ce;
    }
    local_1c = local_14;
  }
  if (local_28 == 0) {
    local_20 = &local_31;
    local_28 = 1;
  }
  else {
    local_18 = (undefined1 *)FUN_00029df8(local_28,"ec_asn1.c",0x1f5);
    if (local_18 == (undefined1 *)0x0) {
      FUN_00020326(0x10,0x99,0x41,"ec_asn1.c",0x1f7);
      goto LAB_000630ce;
    }
    local_28 = FUN_0002e48a(local_10,local_18);
    if (local_28 == 0) {
      FUN_00020326(0x10,0x99,3,"ec_asn1.c",0x1fd);
      goto LAB_000630ce;
    }
    local_20 = local_18;
  }
  iVar2 = FUN_00027898(*param_2,local_1c,local_24);
  if ((iVar2 == 0) || (iVar2 = FUN_00027898(param_2[1],local_20,local_28), iVar2 == 0)) {
    FUN_00020326(0x10,0x99,0xd,"ec_asn1.c",0x207);
  }
  else {
    if (*(int *)(param_1 + 0x3c) == 0) {
      if (param_2[2] != 0) {
        FUN_00026912(param_2[2]);
        param_2[2] = 0;
      }
    }
    else {
      if (param_2[2] == 0) {
        iVar2 = FUN_000268fc();
        param_2[2] = iVar2;
        if (param_2[2] == 0) {
          FUN_00020326(0x10,0x99,0x41,"ec_asn1.c",0x211);
          goto LAB_000630ce;
        }
      }
      *(uint *)(param_2[2] + 0xc) = *(uint *)(param_2[2] + 0xc) & 0xfffffff0;
      *(uint *)(param_2[2] + 0xc) = *(uint *)(param_2[2] + 0xc) | 8;
      iVar2 = FUN_00042ac4(param_2[2],*(undefined4 *)(param_1 + 0x3c),
                           *(undefined4 *)(param_1 + 0x40));
      if (iVar2 == 0) {
        FUN_00020326(0x10,0x99,0xd,"ec_asn1.c",0x219);
        goto LAB_000630ce;
      }
    }
    local_c = 1;
  }
LAB_000630ce:
  if (local_14 != (undefined1 *)0x0) {
    FUN_0002a054(local_14);
  }
  if (local_18 != (undefined1 *)0x0) {
    FUN_0002a054(local_18);
  }
  if (local_2c != 0) {
    FUN_0002ddd4(local_2c);
  }
  if (local_10 != 0) {
    FUN_0002ddd4(local_10);
  }
  return local_c;
}
