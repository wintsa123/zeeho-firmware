// 功能：实现 rtw_restruct_wmm_ie：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x568、0x56a。
// 名称：rtw_restruct_wmm_ie
// 地址：0x29024
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_restruct_wmm_ie(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  char cVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  uint uVar6;
  byte bVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;

  if (param_4 < 0xd) {
    param_5 = 0;
  }
  else {
    uVar6 = 0xc;
    do {
      puVar8 = (undefined1 *)(param_2 + uVar6);
      if ((((*(char *)(param_2 + uVar6) == -0x23) && (puVar8[2] == '\0')) && (puVar8[3] == 'P')) &&
         ((puVar8[4] == -0xe && (uVar6 + 5 < param_4 && *(char *)(param_2 + uVar6 + 5) == '\x02'))))
      {
        uVar9 = uVar6 + 9;
        if (uVar6 < uVar9) {
          puVar3 = (undefined1 *)(param_5 + -1 + param_3);
          if (uVar9 < uVar6 + 1) {
            iVar10 = 1;
          }
          else {
            iVar10 = 9;
          }
          puVar5 = puVar8;
          do {
            puVar4 = puVar5 + 1;
            puVar3 = puVar3 + 1;
            *puVar3 = *puVar5;
            puVar5 = puVar4;
          } while (puVar4 != puVar8 + iVar10);
          if (uVar9 < uVar6 + 1) {
            iVar10 = 0;
          }
          else {
            iVar10 = 8;
          }
          iVar10 = param_5 + 1 + iVar10;
        }
        else {
          iVar10 = param_5;
        }
        *(undefined1 *)(param_3 + param_5 + 1) = 7;
        *(undefined1 *)(param_3 + param_5 + 6) = 0;
        cVar1 = *(char *)(param_1 + 0x568);
        if (cVar1 == '\x02') {
          bVar7 = 0x40;
        }
        else if (cVar1 == '\x03') {
          bVar7 = 0x60;
        }
        else {
          bVar7 = 0;
          if (cVar1 == '\x01') {
            bVar7 = 0x20;
          }
        }
        uVar2 = *(ushort *)(param_1 + 0x56a);
        if ((uVar2 & 0xc0) == 0xc0) {
          bVar7 = bVar7 | 1;
        }
        if ((uVar2 & 0x30) == 0x30) {
          bVar7 = bVar7 | 2;
        }
        if ((uVar2 & 6) == 6) {
          bVar7 = bVar7 | 4;
        }
        if ((uVar2 & 9) == 9) {
          bVar7 = bVar7 | 8;
        }
        *(byte *)(param_3 + param_5 + 8) = bVar7;
        return iVar10;
      }
      uVar6 = uVar6 + *(byte *)(param_2 + uVar6 + 1) + 2;
    } while (uVar6 < param_4);
  }
  return param_5;
}
