// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、memcmp、FUN_0003d8dc、FUN_0003d872、FUN_0003d864，使用字符串 "TDLS: Peer %02x:%02x:%02x:%02x:%02x:%02x not …"，并访问全局量 LAB_0003f60a，根据条件分支处理。
// 名称：FUN_0003f5fc
// 地址：0x3f5fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003f5fc(int param_1,undefined1 *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x4c4);
  do {
    if (piVar2 == (int *)0x0) {
LAB_0003f60a:
      FUN_000204c8(2,
                   "TDLS: Peer %02x:%02x:%02x:%02x:%02x:%02x not connected - cannot teardown unreachable link"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      return;
    }
    iVar1 = memcmp(piVar2 + 3,param_2,6);
    if (iVar1 == 0) {
      if (piVar2[0x4c] != 0) {
        if (*(int *)(param_1 + 0x4d8) == 0) {
          FUN_0003d8dc(param_1,piVar2);
          return;
        }
        if (piVar2[0x6d] != 0) {
          FUN_0003d872(*(undefined4 *)(param_1 + 0x3e4),piVar2 + 3);
        }
        FUN_0003d864(*(undefined4 *)(param_1 + 0x3e4),4,param_2);
        FUN_0003e260(param_1,param_2,0x19);
        FUN_0003d880(param_1,piVar2);
        return;
      }
      goto LAB_0003f60a;
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
