// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_00020b58、FUN_0001e1d2、FUN_00049468、FUN_000616d2，使用字符串 "P2P: Stop provisioning state due to failure"，并访问全局量 DAT_00157976，根据条件分支处理。
// 名称：FUN_00049294
// 地址：0x49294
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00049294(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined4 local_20;
  undefined2 local_1c;

  if (*(int **)(*param_1 + 0x68) != (int *)0x0) {
    param_1 = *(int **)(*param_1 + 0x68);
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0xc49) << 0x1c) < 0) {
    *(undefined4 *)(*param_1 + 0x68) = 0;
    param_1[0x2dc] = 0;
  }
  else if ((param_1[0x2dc] != 0) && (param_2 == 0)) {
    FUN_00020a34(param_1,2,"P2P: Stop provisioning state due to failure");
    param_1[0x2dc] = 0;
  }
  param_1[0x2dd] = 0;
  *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) | 0x10;
  if (param_2 == 0) {
    FUN_00020b58(param_1[5],3,"P2P-GROUP-FORMATION-FAILURE ");
    FUN_0001e1d2(param_1,&DAT_00157976);
    if (param_3 == 0) {
      FUN_00049468(param_1,2);
    }
  }
  else {
    FUN_00020b58(param_1[5],3,"P2P-GROUP-FORMATION-SUCCESS ");
    iVar5 = param_1[0x3d];
    if (iVar5 == 0) {
      local_1c = 0;
      bVar6 = param_1[0x2d3] == 3;
      iVar1 = 0;
      local_20 = 0;
    }
    else {
      if (*(int *)(iVar5 + 0x230) == 4) {
        iVar1 = param_1[0x2d4];
        *(undefined4 *)(iVar5 + 0x230) = 3;
        FUN_000616d2(iVar1);
        FUN_00086e12(param_1,0);
      }
      bVar6 = *(int *)(iVar5 + 0x230) == 0;
      if (*(int *)(iVar5 + 0x230) == 3) {
        iVar1 = *(int *)(iVar5 + 700);
        local_20 = *(undefined4 *)(*param_1 + 0x70);
        local_1c = *(undefined2 *)(*param_1 + 0x74);
      }
      else {
        iVar1 = FUN_00048d20(param_1,&local_20,*(undefined4 *)(iVar5 + 0x10),
                             *(undefined4 *)(iVar5 + 0x14));
      }
    }
    param_1[0x2e0] = 0;
    if (bVar6) {
      param_1[0x2e0] = 1;
    }
    else {
      if (iVar5 == 0) {
        iVar2 = 0;
        iVar3 = 0;
        uVar4 = 0;
      }
      else {
        iVar2 = *(int *)(iVar5 + 0x6c);
        uVar4 = *(undefined4 *)(iVar5 + 0x248);
        if ((iVar2 == 0) && (*(int *)(iVar5 + 0x68) != 0)) {
          iVar3 = iVar5 + 0x46;
        }
        else {
          iVar3 = 0;
        }
      }
      FUN_00048eb0(param_1,1,iVar5,uVar4,iVar3,iVar2,&local_20,iVar1,&DAT_00157976);
      FUN_00048fe4(param_1);
      FUN_000489fc(param_1);
    }
    if (iVar1 == 0) {
      free(*(void **)(*param_1 + 0xf0));
      *(undefined4 *)(*param_1 + 0xf0) = 0;
    }
    else {
      FUN_000490cc(param_1[5],iVar5,&local_20);
    }
    if (!bVar6) {
      FUN_0001e1d0(param_1,iVar5,iVar1,0,0);
      FUN_00024f92(*param_1 + 0x78);
    }
  }
  return;
}
