// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 rtnl_link_set_type、calloc、nl_addr_clone，使用字符串 "macvlan"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038abc
// 地址：0x38abc
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00038abc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  size_t __nmemb;

  puVar9 = *(undefined4 **)(param_2 + 0x37c);
  *(undefined4 *)(param_1 + 0x37c) = 0;
  iVar1 = rtnl_link_set_type(param_1,"macvlan");
  if (-1 < iVar1) {
    puVar8 = *(undefined4 **)(param_1 + 0x37c);
    if (puVar8 == (undefined4 *)0x0 || puVar9 == (undefined4 *)0x0) {
      iVar1 = -5;
    }
    else {
      uVar5 = puVar9[1];
      uVar2 = puVar9[2];
      uVar4 = puVar9[3];
      *puVar8 = *puVar9;
      puVar8[1] = uVar5;
      puVar8[2] = uVar2;
      puVar8[3] = uVar4;
      uVar2 = puVar9[4];
      puVar8[5] = puVar9[5];
      puVar8[4] = uVar2;
      if (((int)(puVar9[2] << 0x1d) < 0) && (puVar9[3] != 0)) {
        __nmemb = puVar8[3];
        pvVar3 = calloc(__nmemb,4);
        puVar8[5] = pvVar3;
        uVar7 = 0;
        if (__nmemb != 0) {
          while( true ) {
            uVar2 = nl_addr_clone(*(undefined4 *)(puVar9[5] + uVar7 * 4));
            uVar6 = puVar8[3];
            *(undefined4 *)((int)pvVar3 + uVar7 * 4) = uVar2;
            uVar7 = uVar7 + 1;
            if (uVar6 <= uVar7) break;
            pvVar3 = (void *)puVar8[5];
          }
        }
        return 0;
      }
      iVar1 = 0;
      puVar8[5] = 0;
    }
  }
  return iVar1;
}
