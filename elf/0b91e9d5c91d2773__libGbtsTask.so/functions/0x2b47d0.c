// 功能：实现 CsrUtf16String2XML：处理相关业务逻辑；调用 CsrPmemAlloc、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_002b4892，根据条件分支处理，包含循环遍历。
// 名称：CsrUtf16String2XML
// 地址：0x2b47d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrUtf16String2XML(ushort *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort uVar7;
  ushort *puVar8;

  iVar2 = __stack_chk_guard;
  puVar4 = param_1;
  if ((param_1 != (ushort *)0x0) && (uVar7 = *param_1, uVar7 != 0)) {
    bVar1 = false;
    iVar3 = 0;
    puVar5 = param_1;
    do {
      if (uVar7 == 0x26) {
        iVar3 = iVar3 + 5;
        bVar1 = true;
      }
      else if ((uVar7 & 0xfffd) == 0x3c) {
        iVar3 = iVar3 + 4;
        bVar1 = true;
      }
      else {
        iVar3 = iVar3 + 1;
      }
      puVar5 = puVar5 + 1;
      uVar7 = *puVar5;
    } while (uVar7 != 0);
    if (bVar1) {
      puVar4 = (ushort *)CsrPmemAlloc((iVar3 + 1) * 2);
      uVar7 = *param_1;
      puVar5 = puVar4;
      if (uVar7 != 0) {
        puVar6 = param_1;
        puVar8 = puVar4;
        do {
          while (uVar7 != 0x26) {
            if (uVar7 == 0x3c) {
              *puVar8 = 0x26;
              puVar5 = puVar8 + 4;
              puVar8[1] = 0x6c;
              puVar8[2] = 0x74;
              puVar8[3] = 0x3b;
            }
            else if (uVar7 == 0x3e) {
              *puVar8 = 0x26;
              puVar8[1] = 0x67;
              puVar8[2] = 0x74;
              puVar8[3] = 0x3b;
              puVar5 = puVar8 + 4;
            }
            else {
              *puVar8 = uVar7;
              puVar5 = puVar8 + 1;
            }
            puVar6 = puVar6 + 1;
            uVar7 = *puVar6;
            puVar8 = puVar5;
            if (uVar7 == 0) goto LAB_002b4892;
          }
          *puVar8 = 0x26;
          puVar5 = puVar8 + 5;
          puVar8[1] = 0x61;
          puVar8[2] = 0x6d;
          puVar8[3] = 0x70;
          puVar8[4] = 0x3b;
          puVar6 = puVar6 + 1;
          uVar7 = *puVar6;
          puVar8 = puVar5;
        } while (uVar7 != 0);
      }
LAB_002b4892:
      *puVar5 = 0;
      CsrPmemFree(param_1);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar4);
  }
  return;
}
