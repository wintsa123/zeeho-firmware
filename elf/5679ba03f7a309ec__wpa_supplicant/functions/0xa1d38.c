// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、FUN_00038bfc、FUN_00020a34、FUN_00020888，使用字符串 "DPP: No matching exchange in progress"，并访问全局量 LAB_000fd686_1，根据条件分支处理。
// 名称：FUN_000a1d38
// 地址：0xa1d38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000a1d38(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[0x230];
  FUN_000204c8(2,&LAB_000fd686_1,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  if ((iVar2 == 0) ||
     (((*(int *)(iVar2 + 0x394) == 0 && (*(char *)(iVar2 + 0x398) == '\0')) ||
      (iVar1 = memcmp(param_2,(void *)(iVar2 + 0x58),6), iVar1 != 0)))) {
    iVar1 = FUN_00038bfc(*(undefined4 *)(*(int *)*param_1 + 0x40),param_2,param_5,param_6);
    iVar2 = 0;
    if (iVar1 != 0) {
      FUN_000204c8(2,"DPP: No matching exchange in progress");
      iVar2 = 0;
    }
  }
  else {
    if ((param_1[0x233] != 0) && (*(int *)(iVar2 + 0x380) != 0)) {
      FUN_000204c8(2,&LAB_000fd6ba_1);
      FUN_00020a34(param_1[0x14a],3,&LAB_000fd71e);
      param_1[0x233] = 0;
    }
    FUN_00020888(2,&LAB_000fd736,param_3,param_4);
    FUN_00020a34(param_1[0x14a],3,"DPP-CONF-REQ-RX src=%02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
    iVar2 = FUN_0002f496(iVar2,param_3,param_4);
    if (iVar2 == 0) {
      FUN_00020a34(param_1[0x14a],3,"DPP-CONF-FAILED ");
    }
  }
  return iVar2;
}
