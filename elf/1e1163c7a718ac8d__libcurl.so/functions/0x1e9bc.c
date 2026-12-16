// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal、FUN_0001e824、FUN_00020dc4、FUN_00031f60，使用字符串 "identity"，并访问全局量 LAB_0001eb12，根据条件分支处理。
// 名称：FUN_0001e9bc
// 地址：0x1e9bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e9bc(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined **ppuVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;

  uVar4 = (uint)*param_2;
  if (param_3 == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = 2;
  }
  do {
    while (uVar4 == 0x2c || (uVar4 == 9 || uVar4 == 0x20)) {
      uVar4 = (uint)param_2[1];
      param_2 = param_2 + 1;
    }
    if (uVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)0x0;
    pbVar7 = param_2;
    while( true ) {
      uVar6 = uVar4 - 9;
      bVar11 = 0x1f < uVar4;
      bVar10 = uVar4 != 0x20;
      if (bVar10) {
        bVar11 = 3 < uVar6;
      }
      uVar4 = (uint)pbVar7[1];
      if (bVar11 && (bVar10 && uVar6 != 4)) {
        pbVar8 = pbVar7 + (1 - (int)param_2);
      }
      if (uVar4 == 0 || uVar4 == 0x2c) break;
      pbVar7 = pbVar7 + 1;
    }
    if (param_3 == 0 || pbVar8 != (byte *)0x7) {
      if (pbVar8 != (byte *)0x0) {
        if (param_3 != 0) goto LAB_0001eb12;
LAB_0001ea64:
        iVar2 = curl_strnequal(param_2,"identity",pbVar8);
        if (((iVar2 == 0) || ("identity"[(int)pbVar8] != '\0')) &&
           ((iVar2 = curl_strnequal(param_2,&DAT_00058aac,pbVar8), iVar2 == 0 ||
            ((&DAT_00058aac)[(int)pbVar8] != '\0')))) {
          if (*(int *)(param_1 + 0xf0) == 0) {
            iVar2 = FUN_0001e824(param_1,&DAT_000742b8,0);
            *(int *)(param_1 + 0xf0) = iVar2;
            if (iVar2 == 0) {
              return 0x1b;
            }
          }
          bVar1 = *(byte *)(param_1 + 0x115);
          *(byte *)(param_1 + 0x115) = bVar1 + 1;
          ppuVar3 = (undefined **)&DAT_000742a0;
        }
        else {
          if (*(int *)(param_1 + 0xf0) == 0) {
            iVar2 = FUN_0001e824(param_1,&DAT_000742b8,0);
            *(int *)(param_1 + 0xf0) = iVar2;
            if (iVar2 == 0) {
              return 0x1b;
            }
          }
          bVar1 = *(byte *)(param_1 + 0x115);
          ppuVar3 = &PTR_s_identity_00074288;
          *(byte *)(param_1 + 0x115) = bVar1 + 1;
        }
        if (4 < bVar1) {
          FUN_00020dc4(param_1,"Reject response due to more than %u content encodings",5);
          return 0x3d;
        }
        iVar2 = *(int *)(param_1 + 0xf0);
        if (uVar9 < *(uint *)(iVar2 + 8)) {
          do {
            iVar5 = iVar2;
            iVar2 = *(int *)(iVar5 + 4);
            if (iVar2 == 0) break;
          } while (uVar9 < *(uint *)(iVar2 + 8));
          iVar2 = FUN_0001e824(param_1,ppuVar3,iVar2,uVar9);
          if (iVar2 == 0) {
            return 0x1b;
          }
          *(int *)(iVar5 + 4) = iVar2;
          uVar4 = (uint)pbVar7[1];
        }
        else {
          iVar2 = FUN_0001e824(param_1,ppuVar3,iVar2,uVar9);
          if (iVar2 == 0) {
            return 0x1b;
          }
          *(int *)(param_1 + 0xf0) = iVar2;
          uVar4 = (uint)pbVar7[1];
        }
      }
    }
    else {
      iVar2 = curl_strnequal(param_2,"chunked",7);
      if (iVar2 == 0) {
LAB_0001eb12:
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x675) << 0x19)) {
          return 0;
        }
        goto LAB_0001ea64;
      }
      *(byte *)(param_1 + 0x116) = *(byte *)(param_1 + 0x116) | 0x20;
      FUN_00031f60(param_1);
      uVar4 = (uint)pbVar7[1];
    }
    if (uVar4 == 0) {
      return 0;
    }
    param_2 = pbVar7 + 1;
  } while( true );
}
