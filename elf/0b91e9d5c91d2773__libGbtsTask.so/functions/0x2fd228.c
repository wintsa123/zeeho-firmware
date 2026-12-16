// 功能：实现 sbc_encoder_find_scale_factor：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sbc_encoder_find_scale_factor
// 地址：0x2fd228
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_encoder_find_scale_factor(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;

  iVar2 = __stack_chk_guard;
  bVar1 = *(byte *)(param_1 + 0x771);
  uVar12 = (uint)*(byte *)(param_1 + 0x775);
  iVar11 = *(byte *)(param_1 + 0x773) - 1;
  iVar14 = param_1 + (uVar12 + 0x3fffffff +
                     (*(byte *)(param_1 + 0x773) + 0x1fffffff + (uint)bVar1 * 2) * 8) * 4;
  pcVar13 = (char *)(uVar12 + 0x760 + iVar11 * 8 + param_1);
  do {
    iVar8 = uVar12 - 1;
    iVar9 = iVar14;
    pcVar10 = pcVar13;
    do {
      uVar3 = 0;
      iVar4 = iVar9;
      iVar6 = bVar1 - 1;
      do {
        uVar7 = *(uint *)(iVar4 + -0x38);
        iVar4 = iVar4 + -0x40;
        if ((int)uVar7 < 0) {
          uVar7 = -uVar7;
        }
        if (uVar3 < uVar7) {
          uVar3 = uVar7;
        }
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
      if (uVar3 < 0x10001) {
        cVar5 = '\0';
      }
      else {
        uVar7 = 0x10000;
        cVar5 = '\0';
        do {
          uVar7 = uVar7 << 1;
          cVar5 = cVar5 + '\x01';
        } while (uVar7 < uVar3);
      }
      iVar8 = iVar8 + -1;
      pcVar10 = pcVar10 + -1;
      *pcVar10 = cVar5;
      iVar9 = iVar9 + -4;
    } while (-1 < iVar8);
    iVar11 = iVar11 + -1;
    pcVar13 = pcVar13 + -8;
    iVar14 = iVar14 + -0x20;
  } while (-1 < iVar11);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
