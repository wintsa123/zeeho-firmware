// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3498、FUN_00020f7a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000b3a5e
// 地址：0xb3a5e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3a5e(uint param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bStack_21;
  uint local_20;
  int *piStack_1c;

  if (1 < (uint)param_2[0x14]) {
    local_20 = param_1;
    piStack_1c = param_2;
    FUN_000b3498(param_1,6);
    pcVar3 = (char *)FUN_00020f7a(param_1,1);
    FUN_000b3498(param_1,param_2[1] + *param_2 * 0x28 & 0xff);
    for (uVar8 = 2; uVar8 < (uint)param_2[0x14]; uVar8 = uVar8 + 1) {
      uVar5 = param_2[uVar8];
      iVar6 = 0;
      while (uVar5 != 0) {
        bVar1 = (byte)uVar5;
        uVar5 = uVar5 >> 7;
        if (iVar6 == 0) {
          bVar4 = 0;
        }
        else {
          bVar4 = 0x80;
        }
        *(byte *)((int)&local_20 + iVar6) = bVar4 | bVar1 & 0x7f;
        iVar6 = iVar6 + 1;
      }
      if (iVar6 == 0) {
        local_20 = local_20 & 0xffffff00;
        iVar6 = 1;
      }
      do {
        iVar7 = iVar6 + -1;
        FUN_000b3498(param_1,(&bStack_21)[iVar6]);
        iVar6 = iVar7;
      } while (iVar7 != 0);
    }
    cVar2 = FUN_00020f7a(param_1,0);
    *pcVar3 = (cVar2 - (char)pcVar3) + -1;
  }
  return;
}
