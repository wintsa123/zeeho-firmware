// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc0、dbus_malloc、FUN_42026838、FUN_42029b3c、FUN_42029b4c，操作全局量 DAT_42048ed8、LAB_420277d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_420276a8
// 地址：0x420276a8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_420276a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  bool bVar7;

  iVar1 = dbus_malloc0(0x70);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x6c) = param_4;
    iVar2 = dbus_malloc(param_2 << 2);
    *(int *)(iVar1 + 0x60) = iVar2;
    if (iVar2 != 0) {
      iVar2 = dbus_malloc0(param_2 << 2);
      *(int *)(iVar1 + 100) = iVar2;
      if (iVar2 != 0) {
        if (param_2 < 1) {
          iVar2 = FUN_42026838(iVar1,&DAT_42048ed8,param_3);
          if (iVar2 != 0) {
            FUN_42029b3c(*(undefined4 *)(iVar1 + 8));
LAB_420277d8:
            *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0xfd;
            FUN_42029b4c(*(undefined4 *)(iVar1 + 8));
            return iVar1;
          }
          iVar2 = *(int *)(iVar1 + 100);
        }
        else {
          puVar6 = (undefined4 *)(param_1 + -4);
          iVar2 = 0;
          while( true ) {
            puVar6 = puVar6 + 1;
            iVar3 = FUN_4202b288(*puVar6,1,1,0x42027591,iVar1,0);
            if (iVar3 == 0) break;
            uVar5 = *puVar6;
            *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + 1;
            *(undefined4 *)(*(int *)(iVar1 + 0x60) + iVar2 * 4) = uVar5;
            *(int *)(*(int *)(iVar1 + 100) + iVar2 * 4) = iVar3;
            if (param_2 == iVar2 + 1) {
              iVar3 = FUN_42026838(iVar1,&DAT_42048ed8,param_3);
              if (iVar3 != 0) {
                FUN_42029b3c(*(undefined4 *)(iVar1 + 8));
                *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) | 2;
                iVar3 = 0;
                goto LAB_4202778e;
              }
              break;
            }
            iVar2 = iVar2 + 1;
          }
LAB_42027728:
          iVar2 = *(int *)(iVar1 + 100);
          iVar3 = 0;
          do {
            if (*(int *)(iVar2 + iVar3 * 4) != 0) {
              FUN_4202b614();
              *(undefined4 *)(*(int *)(iVar1 + 100) + iVar3 * 4) = 0;
              iVar2 = *(int *)(iVar1 + 100);
            }
            iVar3 = iVar3 + 1;
          } while (param_2 != iVar3);
        }
        dbus_free(iVar2);
      }
      dbus_free(*(undefined4 *)(iVar1 + 0x60));
    }
    dbus_free(iVar1);
  }
  return 0;
LAB_4202778e:
  iVar4 = FUN_420269e4(iVar1,*(undefined4 *)(*(int *)(iVar1 + 100) + iVar3 * 4));
  if (iVar4 != 0) goto LAB_42027788;
  iVar2 = 0;
  if (iVar3 != 0) {
    do {
      puVar6 = (undefined4 *)(*(int *)(iVar1 + 100) + iVar2);
      iVar2 = iVar2 + 4;
      FUN_42026a80(iVar1,*puVar6);
    } while (iVar3 * 4 != iVar2);
  }
  *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0xfd;
  FUN_42029b4c(*(undefined4 *)(iVar1 + 8));
  FUN_42027098(iVar1);
  goto LAB_42027728;
LAB_42027788:
  bVar7 = iVar2 == iVar3;
  iVar3 = iVar3 + 1;
  if (bVar7) goto LAB_420277d8;
  goto LAB_4202778e;
}
