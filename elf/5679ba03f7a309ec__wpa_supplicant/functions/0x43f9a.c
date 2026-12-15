// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00044ac8、FUN_000440ce、FUN_00043e8c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043f9a
// 地址：0x43f9a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043f9a(int param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_38 [20];
  uint local_24;
  uint local_20;

  if (((((uint)*(byte *)(param_3 + 1) == *(uint *)(param_1 + 0x424)) &&
       (iVar1 = memcmp((void *)(param_3 + 2),(void *)(param_1 + 0x404),(uint)*(byte *)(param_3 + 1))
       , iVar1 == 0)) && (iVar1 = memcmp(param_2,(void *)(param_1 + 0x45c),6), iVar1 != 0)) &&
     (iVar1 = FUN_00044ac8(param_4,*(byte *)(param_4 + 1) + 2,auStack_38), iVar1 == 0)) {
    iVar1 = FUN_000440ce(*(undefined4 *)(param_1 + 0x3bc),param_2,0,0,0);
    if (((iVar1 == 0) || ((*(int *)(iVar1 + 0x74) != 0 && ((int)(local_20 << 0x1f) < 0)))) &&
       ((local_24 & 0x30081) != 0)) {
      FUN_00043e8c(param_1,param_2,1000,local_20 & 1);
    }
  }
  return;
}
