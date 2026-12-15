// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008b624、FUN_000204c8、FUN_000252ba、FUN_000256e6、FUN_0008be58，使用字符串 "New STA"，并访问全局量 LAB_0008c788_1，根据条件分支处理。
// 名称：FUN_0008bfc4
// 地址：0x8bfc4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0008bfc4(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  piVar1 = (int *)FUN_0008b624();
  if (piVar1 == (int *)0x0) {
    FUN_000204c8(2,"  New STA");
    if (param_1[6] < *(int *)(param_1[2] + 0x54)) {
      piVar1 = (int *)FUN_000252ba(0x150);
      if (piVar1 == (int *)0x0) {
        FUN_000204c8(5,"malloc failed");
      }
      else {
        iVar8 = param_1[2];
        iVar4 = *param_1;
        iVar2 = 0;
        iVar6 = *(int *)(iVar4 + 0x470);
        piVar1[0x20] = *(int *)(iVar8 + 0xa0);
        piVar5 = piVar1 + 10;
        do {
          if ((iVar6 == 0) || (iVar3 = *(int *)(iVar6 + iVar2 * 4), iVar3 < 0)) break;
          iVar2 = iVar2 + 1;
          *(char *)piVar5 = (char)(iVar3 / 5);
          piVar5 = (int *)((int)piVar5 + 1);
        } while (iVar2 != 0x20);
        piVar1[0x12] = iVar2;
        if ((*(uint *)(iVar4 + 0x438) & 0x800000) == 0) {
          FUN_000204c8(2,
                       "%s: register ap_handle_timer timeout for %02x:%02x:%02x:%02x:%02x:%02x (%d seconds - ap_max_inactivity)"
                       ,"ap_sta_add",(char)*param_2,*(undefined1 *)((int)param_2 + 1),
                       *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                       (char)param_2[1],*(undefined1 *)((int)param_2 + 5),
                       *(undefined4 *)(iVar8 + 0x288));
          FUN_000256e6(*(undefined4 *)(param_1[2] + 0x288),0,&LAB_0008c788_1,param_1,piVar1);
        }
        piVar1[2] = *param_2;
        *(short *)(piVar1 + 3) = (short)param_2[1];
        *piVar1 = param_1[7];
        param_1[7] = (int)piVar1;
        param_1[6] = param_1[6] + 1;
        piVar1[1] = param_1[*(byte *)((int)piVar1 + 0xd) + 8];
        param_1[*(byte *)((int)piVar1 + 0xd) + 8] = (int)piVar1;
        iVar2 = *param_1;
        for (uVar7 = 0; uVar7 < *(uint *)(iVar2 + 0x24); uVar7 = uVar7 + 1) {
          piVar5 = *(int **)(*(int *)(iVar2 + 0x28) + uVar7 * 4);
          if (((param_1 != piVar5) && (piVar5 != (int *)0x0)) &&
             (iVar4 = FUN_0008b624(piVar5,piVar1 + 2), iVar4 != 0)) {
            FUN_000204c8(2,
                         "%s: disconnect old STA %02x:%02x:%02x:%02x:%02x:%02x association from another BSS %s"
                         ,param_1[2],*(undefined1 *)(iVar4 + 8),*(undefined1 *)(iVar4 + 9),
                         *(undefined1 *)(iVar4 + 10),*(undefined1 *)(iVar4 + 0xb),
                         *(undefined1 *)(iVar4 + 0xc),*(undefined1 *)(iVar4 + 0xd),piVar5[2]);
            FUN_0008be58(piVar5,iVar4,iVar4 + 8,2);
          }
        }
        *(undefined2 *)(piVar1 + 0x4d) = 0xffff;
        piVar1[5] = (int)(piVar1 + 5);
        piVar1[6] = (int)(piVar1 + 5);
      }
    }
    else {
      FUN_000204c8(2,"no more room for new STAs (%d/%d)");
    }
  }
  return piVar1;
}
