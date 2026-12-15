// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009fc12、FUN_0003e1ae、FUN_00020326、FUN_0003df08、FUN_0003da48，使用字符串 "cms_lib.c"，并访问全局量 LAB_0009fc0a，按多分支选择处理路径。
// 名称：FUN_0009faf2
// 地址：0x9faf2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0009faf2(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int *local_c;

  local_c = (int *)FUN_0009fc12(param_1);
  if (local_c == (int *)0x0) {
    return 0;
  }
  if ((*local_c != 0) && ((*(uint *)(*local_c + 0xc) & 0x20) != 0)) {
    local_10 = FUN_0003e1ae(param_2,0x401);
    if (local_10 == 0) {
      FUN_00020326(0x2e,0x6e,0x69,"cms_lib.c",0xac);
      return 0;
    }
    local_14 = FUN_0003df08(local_10,3,0,&local_18);
    FUN_0003da48(local_10,0x200);
    FUN_0003df08(local_10,0x82,0,0);
    FUN_00027974(*local_c,local_18,local_14);
    *(uint *)(*local_c + 0xc) = *(uint *)(*local_c + 0xc) & 0xffffffdf;
  }
  iVar1 = FUN_0002c2a0(*param_1);
  if (iVar1 < 0x1b) {
    if (0x14 < iVar1) {
      switch(iVar1) {
      case 0x15:
      case 0x17:
      case 0x1a:
        goto LAB_0009fc0a;
      case 0x16:
        uVar2 = FUN_0009b0e0(param_1,param_2);
        return uVar2;
      case 0x19:
        uVar2 = FUN_000a0cd6(param_1,param_2,0);
        return uVar2;
      }
    }
  }
  else if (iVar1 == 0x312) {
LAB_0009fc0a:
    return 1;
  }
  FUN_00020326(0x2e,0x6e,0x9c,"cms_lib.c",200);
  return 0;
}
