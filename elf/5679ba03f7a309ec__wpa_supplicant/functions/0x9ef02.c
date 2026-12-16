// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c3126、FUN_000204c8、memcmp、FUN_000c38be、FUN_00078914，使用字符串 "WPS: Could not parse ProbeReq from %02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009ef02
// 地址：0x9ef02
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009ef02(int param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint __n;
  bool bVar3;
  void *local_1b8 [69];
  byte local_a4;

  iVar1 = FUN_000c3126(param_3,param_4,local_1b8,0);
  if (iVar1 == -1) {
    FUN_000204c8(2,"WPS: Could not parse ProbeReq from %02x:%02x:%02x:%02x:%02x:%02x",*param_2,
                 param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
  }
  else if ((((local_1b8[0] == (void *)0x0) || (__n = (uint)local_a4, __n == 0)) ||
           ((__n == *(uint *)(*(int *)(param_1 + 8) + 0x100) &&
            (iVar1 = memcmp(local_1b8[0],(void *)(*(int *)(param_1 + 8) + 0xe0),__n), iVar1 == 0))))
          && (iVar1 = FUN_000c38be(param_3,param_4,0x50f204), iVar1 != 0)) {
    if (*(int *)(iVar1 + 4) != 0) {
      if ((local_1b8[0] == (void *)0x0) || (local_a4 != 7)) {
        bVar3 = false;
      }
      else {
        iVar2 = memcmp(local_1b8[0],"DIRECT-",7);
        bVar3 = iVar2 == 0;
      }
      FUN_00078914(*(undefined4 *)(*(int *)(param_1 + 0x59c) + 4),param_2,iVar1,bVar3);
    }
    FUN_00020f40(iVar1);
  }
  return;
}
