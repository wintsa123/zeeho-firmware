// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_00061964、FUN_00054846、FUN_00054b08，使用字符串 "Expiring old peer entry %02x:%02x:%02x:%02x:%…"，并访问全局量 LAB_00054c34，根据条件分支处理。
// 名称：FUN_00054b98
// 地址：0x54b98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00054b98(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int local_30 [3];

  FUN_00024f92(local_30);
  piVar4 = (int *)param_1[5];
  piVar6 = (int *)*piVar4;
  do {
    if (piVar4 == param_1 + 5) {
      return;
    }
    if ((piVar4[2] + 0x3c < local_30[0]) && ((int *)param_1[7] != piVar4)) {
      pcVar2 = *(code **)(*param_1 + 0x904);
      if ((pcVar2 == (code *)0x0) ||
         (iVar1 = (*pcVar2)(*(undefined4 *)(*param_1 + 0x8ac),piVar4 + 8), iVar1 == 0)) {
        for (uVar5 = 0; uVar5 < (uint)param_1[0x158]; uVar5 = uVar5 + 1) {
          iVar1 = FUN_00061964(*(undefined4 *)(param_1[0x157] + uVar5 * 4),piVar4 + 8);
          if (iVar1 != 0) {
            if (uVar5 < (uint)param_1[0x158]) goto LAB_00054c34;
            break;
          }
        }
        FUN_00054846(param_1,"Expiring old peer entry %02x:%02x:%02x:%02x:%02x:%02x",(char)piVar4[8]
                     ,*(undefined1 *)((int)piVar4 + 0x21),*(undefined1 *)((int)piVar4 + 0x22),
                     *(undefined1 *)((int)piVar4 + 0x23),(char)piVar4[9],
                     *(undefined1 *)((int)piVar4 + 0x25));
        iVar1 = *piVar4;
        piVar3 = (int *)piVar4[1];
        *(int **)(iVar1 + 4) = piVar3;
        *piVar3 = iVar1;
        *piVar4 = 0;
        piVar4[1] = 0;
        FUN_00054b08(param_1,piVar4);
      }
      else {
LAB_00054c34:
        FUN_00024f92(piVar4 + 2);
      }
    }
    piVar4 = piVar6;
    piVar6 = (int *)*piVar6;
  } while( true );
}
