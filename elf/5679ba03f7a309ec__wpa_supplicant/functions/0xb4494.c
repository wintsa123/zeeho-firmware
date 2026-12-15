// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、FUN_000b4350、atoi，使用字符串 "CTRL_IFACE LEVEL %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b4494
// 地址：0xb4494
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b4494(undefined4 *param_1,short *param_2,int param_3,char *param_4)

{
  int iVar1;
  undefined4 *puVar2;

  FUN_000204c8(2,"CTRL_IFACE LEVEL %s",param_4,param_4,param_4);
  puVar2 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar2 == param_1) {
      return 0xffffffff;
    }
    if ((((*(short *)(puVar2 + 2) == *param_2) && (*(short *)(puVar2 + 2) == 1)) &&
        (puVar2[0x22] == param_3)) &&
       (iVar1 = memcmp(param_2 + 1,(void *)((int)puVar2 + 10),param_3 - 2), iVar1 == 0)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_000b4350(2,"CTRL_IFACE changed monitor level",param_2,param_3);
  iVar1 = atoi(param_4);
  puVar2[0x23] = iVar1;
  return 0;
}
