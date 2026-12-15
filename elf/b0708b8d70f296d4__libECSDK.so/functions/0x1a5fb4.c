// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_001af08c、FUN_001a9198、FUN_001a1594、FUN_0019a740、FUN_001a0fa8，使用字符串 "Digest"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a5fb4
// 地址：0x1a5fb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a5fb4(int *param_1,int param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;

  iVar4 = *param_1;
  puVar5 = (uint *)(iVar4 + 0xe88);
  iVar3 = iVar4 + 0xc7c;
  if (param_2 == 0) {
    puVar5 = (uint *)(iVar4 + 0xe8c);
    iVar3 = iVar4 + 0xc6c;
  }
  cVar2 = *param_3;
  do {
    if (cVar2 == '\0') {
      return 0;
    }
    iVar1 = thunk_FUN_001af08c("Digest",param_3,6);
    if (iVar1 == 0) {
      iVar1 = thunk_FUN_001af08c("Basic",param_3,5);
      if (iVar1 == 0) {
        iVar1 = thunk_FUN_001af08c("Bearer",param_3,6);
        if (iVar1 != 0) {
          *puVar5 = *puVar5 | 0x40;
          *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 0x40;
          if (*(int *)(iVar3 + 4) == 0x40) {
            *(undefined4 *)(iVar3 + 8) = 0;
            FUN_001a9198(iVar4,"Authentication problem. Ignoring this.\n");
            *(byte *)(iVar4 + 0xe64) = *(byte *)(iVar4 + 0xe64) | 0x20;
          }
        }
      }
      else {
        *puVar5 = *puVar5 | 1;
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 1;
        if (*(int *)(iVar3 + 4) == 1) {
          *(undefined4 *)(iVar3 + 8) = 0;
          FUN_001a9198(iVar4,"Authentication problem. Ignoring this.\n");
          *(byte *)(iVar4 + 0xe64) = *(byte *)(iVar4 + 0xe64) | 0x20;
        }
      }
    }
    else if (*(int *)(iVar3 + 8) << 0x1e < 0) {
      FUN_001a9198(iVar4,"Ignoring duplicate digest auth header.\n");
    }
    else {
      iVar1 = FUN_001a1594();
      if (iVar1 != 0) {
        *puVar5 = *puVar5 | 2;
        *(uint *)(iVar3 + 8) = *(uint *)(iVar3 + 8) | 2;
        iVar1 = FUN_0019a740(param_1,param_2,param_3);
        if (iVar1 != 0) {
          FUN_001a9198(iVar4,"Authentication problem. Ignoring this.\n");
          *(byte *)(iVar4 + 0xe64) = *(byte *)(iVar4 + 0xe64) | 0x20;
        }
      }
    }
    cVar2 = *param_3;
    if (cVar2 != ',' && cVar2 != '\0') {
      do {
        param_3 = param_3 + 1;
        cVar2 = *param_3;
      } while (cVar2 != '\0' && cVar2 != ',');
    }
    if (cVar2 == ',') {
      param_3 = param_3 + 1;
    }
    cVar2 = *param_3;
    while( true ) {
      if (cVar2 == '\0') {
        return 0;
      }
      iVar1 = FUN_001a0fa8();
      if (iVar1 == 0) break;
      param_3 = param_3 + 1;
      cVar2 = *param_3;
    }
    cVar2 = *param_3;
  } while( true );
}
