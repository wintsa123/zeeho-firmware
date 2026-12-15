// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000178f8、sqlite3_strglob、FUN_000175d8，使用字符串 "unordered*"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020968
// 地址：0x20968
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00020968(byte *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  int local_24;

  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    puVar6 = (undefined2 *)(param_3 + -2);
    iVar5 = 0;
    do {
      iVar3 = 0;
      while (uVar4 - 0x30 < 10) {
        param_1 = param_1 + 1;
        iVar3 = iVar3 * 10 + uVar4 + -0x30;
        uVar4 = (uint)*param_1;
      }
      iVar5 = iVar5 + 1;
      uVar2 = FUN_000178f8(iVar3,0);
      puVar6 = puVar6 + 1;
      *puVar6 = uVar2;
      uVar4 = (uint)*param_1;
      if (uVar4 == 0x20) {
        uVar4 = (uint)param_1[1];
        param_1 = param_1 + 1;
      }
    } while (uVar4 != 0 && iVar5 < param_2);
  }
  *(byte *)(param_4 + 0x37) = *(byte *)(param_4 + 0x37) & 0xbb;
  bVar1 = *param_1;
  while (bVar1 != 0) {
    iVar5 = sqlite3_strglob("unordered*",param_1);
    if (iVar5 == 0) {
      *(byte *)(param_4 + 0x37) = *(byte *)(param_4 + 0x37) | 4;
    }
    else {
      iVar5 = sqlite3_strglob("sz=[0-9]*",param_1);
      if (iVar5 == 0) {
        local_24 = iVar5;
        FUN_000175d8(param_1 + 3,&local_24);
        uVar2 = FUN_000178f8(local_24,local_24 >> 0x1f);
        *(undefined2 *)(param_4 + 0x30) = uVar2;
      }
      else {
        iVar5 = sqlite3_strglob("noskipscan*",param_1);
        if (iVar5 == 0) {
          *(byte *)(param_4 + 0x37) = *(byte *)(param_4 + 0x37) | 0x40;
        }
      }
    }
    bVar1 = *param_1;
    while ((bVar1 & 0xdf) != 0) {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
    while (bVar1 == 0x20) {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
  }
  return;
}
