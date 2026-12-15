// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071d90、FUN_0003d850、FUN_00020326、FUN_0003df08、FUN_0002c2a0，使用字符串 "cms_enc.c"，并访问全局量 LAB_0009ca70，根据条件分支处理。
// 名称：FUN_0009c7b0
// 地址：0x9c7b0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009c7b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_44 [16];
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;

  local_24 = *(undefined4 **)(param_1 + 4);
  local_18 = (undefined1 *)0x0;
  local_1c = 0;
  local_20 = 0;
  local_28 = (uint)(*(int *)(param_1 + 0xc) != 0);
  uVar1 = FUN_00071d90();
  local_2c = FUN_0003d850(uVar1);
  if (local_2c == 0) {
    FUN_00020326(0x2e,0x78,0x41,"cms_enc.c",0x56);
    return 0;
  }
  FUN_0003df08(local_2c,0x81,0,&local_34);
  if (local_28 == 0) {
    uVar1 = FUN_0002c2a0(*local_24);
    uVar1 = FUN_0002c056(uVar1);
    local_14 = FUN_000210d6(uVar1);
    if (local_14 == 0) {
      FUN_00020326(0x2e,0x78,0x94,"cms_enc.c",0x6c);
      goto LAB_0009ca70;
    }
  }
  else {
    local_14 = *(int *)(param_1 + 0xc);
    if (*(int *)(param_1 + 0x10) != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  iVar2 = FUN_0004126c(local_34,local_14,0,0,0,local_28);
  if (iVar2 < 1) {
    FUN_00020326(0x2e,0x78,0x65,"cms_enc.c",0x74);
    goto LAB_0009ca70;
  }
  if (local_28 == 0) {
    iVar2 = FUN_000212cc(local_34,local_24[1]);
    if (iVar2 < 1) {
      FUN_00020326(0x2e,0x78,0x66,"cms_enc.c",0x88);
      goto LAB_0009ca70;
    }
  }
  else {
    uVar1 = FUN_0002154e(local_34);
    uVar1 = FUN_000213ce(uVar1);
    uVar1 = FUN_0002bf8a(uVar1);
    *local_24 = uVar1;
    local_30 = FUN_000215e4(local_34);
    if (0 < local_30) {
      iVar2 = FUN_00040b9c(auStack_44,local_30);
      if (iVar2 < 1) goto LAB_0009ca70;
      local_18 = auStack_44;
    }
  }
  if ((local_28 == 0) || (*(int *)(param_1 + 0x10) != 0)) {
    iVar3 = *(int *)(param_1 + 0x14);
    iVar2 = FUN_00021616(local_34);
    if ((iVar3 != iVar2) &&
       (iVar2 = FUN_00041c70(local_34,*(undefined4 *)(param_1 + 0x14)), iVar2 < 1)) {
      FUN_00020326(0x2e,0x78,0x76,"cms_enc.c",0xa3);
      goto LAB_0009ca70;
    }
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar1 = FUN_00021616(local_34);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
    }
    uVar1 = FUN_00029df8(*(undefined4 *)(param_1 + 0x14),"cms_enc.c",0x93);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    if (*(int *)(param_1 + 0x10) == 0) {
      FUN_00020326(0x2e,0x78,0x41,"cms_enc.c",0x96);
      goto LAB_0009ca70;
    }
    iVar2 = FUN_00041db6(local_34,*(undefined4 *)(param_1 + 0x10));
    if (iVar2 < 1) goto LAB_0009ca70;
    local_20 = 1;
  }
  iVar2 = FUN_0004126c(local_34,0,0,*(undefined4 *)(param_1 + 0x10),local_18,local_28);
  if (iVar2 < 1) {
    FUN_00020326(0x2e,0x78,0x65,"cms_enc.c",0xab);
    goto LAB_0009ca70;
  }
  if (local_18 != (undefined1 *)0x0) {
    uVar1 = FUN_00026f7c();
    local_24[1] = uVar1;
    if (local_24[1] == 0) {
      FUN_00020326(0x2e,0x78,0x41,"cms_enc.c",0xb5);
      goto LAB_0009ca70;
    }
    iVar2 = FUN_00021298(local_34,local_24[1]);
    if (iVar2 < 1) {
      FUN_00020326(0x2e,0x78,0x66,"cms_enc.c",0xbb);
      goto LAB_0009ca70;
    }
  }
  local_1c = 1;
LAB_0009ca70:
  if ((*(int *)(param_1 + 0x10) != 0) && (local_20 == 0)) {
    FUN_0002b000(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
    FUN_0002a054(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (local_1c == 0) {
    FUN_0003d94e(local_2c);
    local_2c = 0;
  }
  return local_2c;
}
