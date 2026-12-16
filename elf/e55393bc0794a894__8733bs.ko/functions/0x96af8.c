// 功能：实现 rtw_store_phy_info：设置、写入或发送数据；调用 _rtw_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_store_phy_info
// 地址：0x96af8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_store_phy_info(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 local_26;
  undefined2 local_22;

  local_26 = 0xffffffff;
  local_22 = 0xffff;
  iVar7 = *(int *)(param_1 + 0x44f0);
  iVar3 = *(int *)(param_2 + 0xc0);
  *(undefined1 *)(param_1 + 0x1309) = *(undefined1 *)(param_2 + 0x54);
  if (*(char *)(param_1 + 0x135e) != '\0') {
    uVar2 = **(ushort **)(param_2 + 0xb0);
    bVar1 = *(byte *)(param_2 + 0x54);
    *(undefined1 *)(param_1 + 0x130a) = *(undefined1 *)(param_2 + 0x6d);
    *(undefined1 *)(param_1 + 0x130b) = *(undefined1 *)(param_2 + 0x8d);
    if (*(char *)(iVar7 + 0x123e6) != '\0') {
      bVar6 = 0;
      do {
        iVar4 = param_1 + 0x1309 + (uint)bVar6;
        *(undefined1 *)(iVar4 + 3) = *(undefined1 *)(param_2 + (uint)bVar6 + 0x6f);
        *(undefined1 *)(iVar4 + 7) = *(undefined1 *)(param_2 + (uint)bVar6 + 0x73);
        if (3 < bVar1) {
          iVar4 = param_2 + (uint)bVar6;
          iVar5 = (uint)bVar6 + param_1 + 0x1309;
          *(undefined1 *)(iVar5 + 0xb) = *(undefined1 *)(iVar4 + 0x90);
          *(undefined1 *)(iVar5 + 0xf) = *(undefined1 *)(iVar4 + 0x94);
        }
        bVar6 = bVar6 + 1;
      } while (bVar6 < *(byte *)(iVar7 + 0x123e6));
    }
    if ((((uVar2 & 0xc) == 8) || (*(char *)(param_1 + 0x2a9d) == '\x01')) && (iVar3 != 0)) {
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(param_2 + 0xb0);
      }
      if ((*(byte *)(iVar4 + 4) & 1) == 0) {
        puVar8 = (undefined1 *)(iVar3 + 0x1e8);
      }
      else {
        puVar8 = (undefined1 *)(iVar3 + 0x1f7);
      }
      iVar3 = _rtw_memcmp(iVar3 + 0x21,&local_26,6);
      if ((iVar3 != 1) || (*(char *)(param_1 + 0x2a9d) == '\x01')) {
        *puVar8 = *(undefined1 *)(param_2 + 0x54);
        puVar8[1] = *(undefined1 *)(param_2 + 0x59);
        puVar8[2] = *(undefined1 *)(param_2 + 0x56);
        if (*(char *)(iVar7 + 0x123e6) != '\0') {
          bVar6 = 0;
          do {
            puVar8[bVar6 + 3] = *(undefined1 *)(param_2 + (uint)bVar6 + 0x6f);
            if (3 < bVar1) {
              puVar8[bVar6 + 0xb] = *(undefined1 *)((uint)bVar6 + param_2 + 0x94);
              puVar8[bVar6 + 7] = *(undefined1 *)((uint)bVar6 + param_2 + 0x90);
            }
            bVar6 = bVar6 + 1;
          } while (bVar6 < *(byte *)(iVar7 + 0x123e6));
        }
      }
    }
  }
  return;
}
