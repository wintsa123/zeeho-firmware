// 功能：实现 av_aes_crypt：处理相关业务逻辑；调用 FUN_00018da8，操作全局量 DAT_0005b3cc、DAT_0005b7cc，根据条件分支处理，包含循环遍历。
// 名称：av_aes_crypt
// 地址：0x18e94
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_aes_crypt(uint *param_1,uint *param_2,uint *param_3,int param_4,uint *param_5,int param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int local_3c;

  if (param_4 != 0) {
    do {
      local_3c = param_4 + -1;
      uVar12 = param_1[0x44];
      uVar8 = *param_3;
      uVar10 = param_3[1];
      puVar1 = param_1 + uVar12 * 4;
      uVar3 = *puVar1;
      uVar5 = puVar1[1];
      param_1[0x40] = uVar3 ^ uVar8;
      param_1[0x41] = uVar5 ^ uVar10;
      uVar11 = param_3[3];
      uVar9 = param_3[2];
      uVar4 = puVar1[2];
      uVar6 = puVar1[3];
      param_1[0x42] = uVar4 ^ uVar9;
      param_1[0x43] = uVar6 ^ uVar11;
      if (param_6 == 0) {
        if (param_5 != (uint *)0x0) {
          uVar7 = param_5[1];
          param_1[0x40] = uVar3 ^ uVar8 ^ *param_5;
          param_1[0x41] = uVar5 ^ uVar10 ^ uVar7;
          uVar3 = param_5[3];
          param_1[0x42] = uVar4 ^ uVar9 ^ param_5[2];
          param_1[0x43] = uVar6 ^ uVar11 ^ uVar3;
        }
        if (1 < (int)uVar12) {
          puVar1 = param_1 + uVar12 * 4;
          do {
            puVar2 = puVar1 + -4;
            param_1[0x3c] =
                 *(uint *)(&DAT_0005b3cc + (uint)(byte)param_1[0x40] * 4) ^
                 *(uint *)(&DAT_0005b7cc + (uint)*(byte *)((int)param_1 + 0x105) * 4) ^
                 *(uint *)(&DAT_0005bbcc + (uint)*(byte *)((int)param_1 + 0x10a) * 4) ^
                 *(uint *)(&DAT_0005bfcc + (uint)*(byte *)((int)param_1 + 0x10f) * 4);
            param_1[0x3d] =
                 *(uint *)(&DAT_0005b3cc + (uint)(byte)param_1[0x41] * 4) ^
                 *(uint *)(&DAT_0005b7cc + (uint)*(byte *)((int)param_1 + 0x109) * 4) ^
                 *(uint *)(&DAT_0005bbcc + (uint)*(byte *)((int)param_1 + 0x10e) * 4) ^
                 *(uint *)(&DAT_0005bfcc + (uint)*(byte *)((int)param_1 + 0x103) * 4);
            param_1[0x3e] =
                 *(uint *)(&DAT_0005b3cc + (uint)(byte)param_1[0x42] * 4) ^
                 *(uint *)(&DAT_0005b7cc + (uint)*(byte *)((int)param_1 + 0x10d) * 4) ^
                 *(uint *)(&DAT_0005bbcc + (uint)*(byte *)((int)param_1 + 0x102) * 4) ^
                 *(uint *)(&DAT_0005bfcc + (uint)*(byte *)((int)param_1 + 0x107) * 4);
            param_1[0x3f] =
                 *(uint *)(&DAT_0005b3cc + (uint)(byte)param_1[0x43] * 4) ^
                 *(uint *)(&DAT_0005b7cc + (uint)*(byte *)((int)param_1 + 0x101) * 4) ^
                 *(uint *)(&DAT_0005bbcc + (uint)*(byte *)((int)param_1 + 0x106) * 4) ^
                 *(uint *)(&DAT_0005bfcc + (uint)*(byte *)((int)param_1 + 0x10b) * 4);
            uVar3 = puVar1[-3];
            param_1[0x40] = *puVar2 ^ param_1[0x3c];
            param_1[0x41] = uVar3 ^ param_1[0x3d];
            uVar3 = puVar1[-1];
            param_1[0x42] = param_1[0x3e] ^ puVar1[-2];
            param_1[0x43] = param_1[0x3f] ^ uVar3;
            puVar1 = puVar2;
          } while (param_1 + 4 != puVar2);
        }
        FUN_00018da8(param_1 + 0x3c,2,&DAT_0005a2cc);
        uVar3 = param_1[1];
        uVar4 = param_1[0x3d];
        *param_2 = param_1[0x3c] ^ *param_1;
        param_2[1] = uVar4 ^ uVar3;
        uVar4 = param_1[0x3f];
        uVar3 = param_1[3];
        param_2[2] = param_1[0x3e] ^ param_1[2];
        param_2[3] = uVar4 ^ uVar3;
        if (param_5 != (uint *)0x0) {
          uVar3 = param_2[1];
          uVar4 = param_2[2];
          uVar5 = param_2[3];
          *param_5 = *param_2;
          param_5[1] = uVar3;
          param_5[2] = uVar4;
          param_5[3] = uVar5;
        }
      }
      else {
        if (1 < (int)uVar12) {
          do {
            puVar2 = puVar1 + -4;
            param_1[0x3c] =
                 *(uint *)(&DAT_0005a3cc + (uint)(byte)param_1[0x40] * 4) ^
                 *(uint *)(&DAT_0005a7cc + (uint)*(byte *)((int)param_1 + 0x10d) * 4) ^
                 *(uint *)(&DAT_0005abcc + (uint)*(byte *)((int)param_1 + 0x10a) * 4) ^
                 *(uint *)(&DAT_0005afcc + (uint)*(byte *)((int)param_1 + 0x107) * 4);
            param_1[0x3d] =
                 *(uint *)(&DAT_0005a3cc + (uint)(byte)param_1[0x41] * 4) ^
                 *(uint *)(&DAT_0005a7cc + (uint)*(byte *)((int)param_1 + 0x101) * 4) ^
                 *(uint *)(&DAT_0005abcc + (uint)*(byte *)((int)param_1 + 0x10e) * 4) ^
                 *(uint *)(&DAT_0005afcc + (uint)*(byte *)((int)param_1 + 0x10b) * 4);
            param_1[0x3e] =
                 *(uint *)(&DAT_0005a3cc + (uint)(byte)param_1[0x42] * 4) ^
                 *(uint *)(&DAT_0005a7cc + (uint)*(byte *)((int)param_1 + 0x105) * 4) ^
                 *(uint *)(&DAT_0005abcc + (uint)*(byte *)((int)param_1 + 0x102) * 4) ^
                 *(uint *)(&DAT_0005afcc + (uint)*(byte *)((int)param_1 + 0x10f) * 4);
            param_1[0x3f] =
                 *(uint *)(&DAT_0005a3cc + (uint)(byte)param_1[0x43] * 4) ^
                 *(uint *)(&DAT_0005a7cc + (uint)*(byte *)((int)param_1 + 0x109) * 4) ^
                 *(uint *)(&DAT_0005abcc + (uint)*(byte *)((int)param_1 + 0x106) * 4) ^
                 *(uint *)(&DAT_0005afcc + (uint)*(byte *)((int)param_1 + 0x103) * 4);
            uVar3 = puVar1[-3];
            param_1[0x40] = param_1[0x3c] ^ *puVar2;
            param_1[0x41] = param_1[0x3d] ^ uVar3;
            uVar3 = puVar1[-1];
            param_1[0x42] = param_1[0x3e] ^ puVar1[-2];
            param_1[0x43] = param_1[0x3f] ^ uVar3;
            puVar1 = puVar2;
          } while (puVar2 != param_1 + 4);
        }
        FUN_00018da8(param_1 + 0x3c,0,&DAT_0005a1cc);
        if (param_5 != (uint *)0x0) {
          uVar3 = param_5[1];
          param_1[0x3c] = param_1[0x3c] ^ *param_5;
          param_1[0x3d] = param_1[0x3d] ^ uVar3;
          uVar3 = param_5[3];
          param_1[0x3e] = param_1[0x3e] ^ param_5[2];
          param_1[0x3f] = param_1[0x3f] ^ uVar3;
          uVar3 = param_3[1];
          uVar4 = param_3[2];
          uVar5 = param_3[3];
          *param_5 = *param_3;
          param_5[1] = uVar3;
          param_5[2] = uVar4;
          param_5[3] = uVar5;
        }
        uVar3 = param_1[1];
        uVar4 = param_1[0x3d];
        *param_2 = param_1[0x3c] ^ *param_1;
        param_2[1] = uVar4 ^ uVar3;
        uVar4 = param_1[0x3f];
        uVar3 = param_1[3];
        param_2[2] = param_1[0x3e] ^ param_1[2];
        param_2[3] = uVar4 ^ uVar3;
      }
      param_3 = param_3 + 4;
      param_2 = param_2 + 4;
      param_4 = local_3c;
    } while (local_3c != 0);
  }
  return;
}
