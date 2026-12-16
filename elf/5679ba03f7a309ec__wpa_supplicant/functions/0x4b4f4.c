// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000252ba、FUN_00020fc0、FUN_000cab30、FUN_0004ada4，使用字符串 "P2P: Reject start_listen since p2p_listen_wor…"，并访问全局量 LAB_0004b534，根据条件分支处理。
// 名称：FUN_0004b4f4
// 地址：0x4b4f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004b4f4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc7c) != 0) {
    FUN_000204c8(2,"P2P: Reject start_listen since p2p_listen_work already exists",param_3,
                 *(int *)(param_1 + 0xc7c),param_1,param_2);
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)FUN_000252ba(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *puVar1 = param_2;
  puVar1[1] = param_3;
  if (param_4 != 0) {
    iVar2 = FUN_00020fc0(param_4);
    puVar1[2] = iVar2;
    if (iVar2 == 0) goto LAB_0004b534;
  }
  iVar2 = FUN_000cab30(param_1,param_2,"p2p-listen",0,0x4b73d,puVar1);
  if (-1 < iVar2) {
    return 0;
  }
LAB_0004b534:
  FUN_0004ada4(puVar1);
  return 0xffffffff;
}
