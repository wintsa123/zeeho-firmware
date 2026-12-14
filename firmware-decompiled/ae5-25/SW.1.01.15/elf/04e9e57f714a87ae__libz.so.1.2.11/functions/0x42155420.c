// 功能：实现 deflateInit2_：初始化、分配或创建对象并建立所需关联；调用 deflateEnd、deflateReset，使用字符串 "insufficient memory"，并访问全局量 LAB_4215b6f0_1，根据条件分支处理。
// 名称：deflateInit2_
// 地址：0x42155420
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4
deflateInit2_(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
             char *param_7,int param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int local_30;

  if ((param_7 == (char *)0x0) || (param_8 != 0x38 || *param_7 != '1')) {
    uVar2 = 0xfffffffa;
  }
  else {
    if (param_1 != 0) {
      pcVar6 = *(code **)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (pcVar6 == (code *)0x0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0x4215b6e9;
        pcVar6 = FUN_4215b6e8 + 1;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(undefined1 **)(param_1 + 0x24) = &LAB_4215b6f0_1;
      }
      if (param_2 == 0xffffffff) {
        param_2 = 6;
      }
      if ((int)param_4 < 0) {
        param_4 = -param_4;
        bVar7 = true;
        local_30 = 0;
      }
      else {
        bVar7 = 0xf < (int)param_4;
        if (bVar7) {
          param_4 = param_4 - 0x10;
          local_30 = 2;
        }
        else {
          local_30 = 1;
        }
      }
      if (param_5 - 1U < 9) {
        bVar8 = param_4 - 8 == 7;
        if (param_4 - 8 < 8) {
          bVar8 = param_3 == 8;
        }
        if (bVar8) {
          bVar9 = 3 < param_6;
          bVar8 = param_6 == 4;
          if (param_6 < 5) {
            bVar9 = 8 < param_2;
            bVar8 = param_2 == 9;
          }
          if (!bVar9 || bVar8) {
            if (param_4 != 8) {
              bVar7 = false;
            }
            if (!bVar7) {
              if (param_4 == 8) {
                param_4 = 9;
              }
              piVar1 = (int *)(*pcVar6)(*(undefined4 *)(param_1 + 0x28),1,0x16c4);
              if (piVar1 == (int *)0x0) {
                return 0xfffffffc;
              }
              *(int **)(param_1 + 0x1c) = piVar1;
              iVar3 = 1 << (param_4 & 0xff);
              iVar4 = 1 << (param_5 + 7U & 0xff);
              piVar1[0xc] = param_4;
              piVar1[6] = local_30;
              piVar1[7] = 0;
              piVar1[0xb] = iVar3;
              piVar1[0xd] = iVar3 + -1;
              piVar1[0x16] = (param_5 + 9U) / 3;
              piVar1[0x15] = iVar4 + -1;
              piVar1[0x14] = param_5 + 7U;
              piVar1[0x13] = iVar4;
              piVar1[1] = 0x2a;
              uVar2 = *(undefined4 *)(param_1 + 0x28);
              pcVar6 = *(code **)(param_1 + 0x20);
              *piVar1 = param_1;
              iVar3 = (*pcVar6)(uVar2,iVar3,2);
              pcVar6 = *(code **)(param_1 + 0x20);
              piVar1[0xe] = iVar3;
              iVar3 = (*pcVar6)(*(undefined4 *)(param_1 + 0x28),piVar1[0xb],2);
              pcVar6 = *(code **)(param_1 + 0x20);
              piVar1[0x10] = iVar3;
              iVar3 = (*pcVar6)(*(undefined4 *)(param_1 + 0x28),piVar1[0x13],2);
              pcVar6 = *(code **)(param_1 + 0x20);
              iVar4 = 1 << (param_5 + 6U & 0xff);
              piVar1[0x11] = iVar3;
              piVar1[0x5b0] = 0;
              uVar2 = *(undefined4 *)(param_1 + 0x28);
              piVar1[0x5a7] = iVar4;
              iVar3 = (*pcVar6)(uVar2,iVar4,4);
              uVar5 = piVar1[0x5a7];
              piVar1[2] = iVar3;
              piVar1[3] = uVar5 << 2;
              if (((piVar1[0xe] == 0) || (piVar1[0x10] == 0)) || (iVar3 == 0 || piVar1[0x11] == 0))
              {
                piVar1[1] = 0x29a;
                *(char **)(param_1 + 0x18) = "insufficient memory";
                deflateEnd(param_1);
                return 0xfffffffc;
              }
              piVar1[0x21] = param_2;
              piVar1[0x22] = param_6;
              piVar1[0x5a9] = (uVar5 & 0xfffffffe) + iVar3;
              piVar1[0x5a6] = iVar3 + uVar5 * 3;
              *(undefined1 *)(piVar1 + 9) = 8;
              uVar2 = deflateReset(param_1);
              return uVar2;
            }
          }
        }
      }
    }
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
