// 功能：实现 filter_with_english_letters：处理相关业务逻辑；调用 cs_malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：filter_with_english_letters
// 地址：0x11620
// 组件：libspchardet.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 filter_with_english_letters(byte *param_1,size_t param_2,int *param_3,int *param_4)

{
  bool bVar1;
  void *pvVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar10;
  byte *pbVar9;
  undefined1 *puVar11;

  pvVar2 = cs_malloc(param_2);
  *param_3 = (int)pvVar2;
  uVar3 = 0;
  if (pvVar2 != (void *)0x0) {
    bVar1 = true;
    pbVar7 = param_1;
    pbVar4 = param_1;
    while (pbVar4 < param_1 + param_2) {
      uVar8 = (uint)*pbVar4;
      if (uVar8 == 0x3e) {
        bVar1 = true;
      }
      else if (uVar8 == 0x3c) {
        bVar1 = false;
      }
      if (((*pbVar4 & 0x80) == 0) && ((0x39 < uVar8 - 0x41 || (uVar8 - 0x5b < 6)))) {
        if ((pbVar4 <= pbVar7) || (bVar1)) {
          pbVar7 = pbVar4 + 1;
        }
        else {
          pbVar6 = (byte *)((int)pvVar2 + -1);
          pbVar10 = pbVar7;
          do {
            pbVar9 = pbVar10 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = *pbVar10;
            pbVar10 = pbVar9;
          } while (pbVar9 != pbVar4);
          puVar11 = (undefined1 *)((int)pvVar2 + ((int)pbVar9 - (int)pbVar7));
          pvVar2 = (void *)((int)pvVar2 + (int)(pbVar9 + (1 - (int)pbVar7)));
          *puVar11 = 0x20;
          pbVar7 = pbVar7 + (int)(pbVar9 + (1 - (int)pbVar7));
        }
      }
      pbVar4 = pbVar4 + 1;
    }
    if (-1 < (int)param_2) {
      param_1 = param_1 + param_2;
    }
    if (!bVar1) {
      pbVar4 = (byte *)((int)pvVar2 + -1);
      for (pbVar6 = pbVar7; pbVar6 < param_1; pbVar6 = pbVar6 + 1) {
        pbVar4 = pbVar4 + 1;
        *pbVar4 = *pbVar6;
      }
      iVar5 = (int)param_1 - (int)pbVar7;
      if (param_1 < pbVar7) {
        iVar5 = 0;
      }
      pvVar2 = (void *)((int)pvVar2 + iVar5);
    }
    *param_4 = (int)pvVar2 - *param_3;
    uVar3 = 1;
  }
  return uVar3;
}
