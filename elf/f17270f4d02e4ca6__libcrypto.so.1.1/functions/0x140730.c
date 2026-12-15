// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00140660、DAT_00140664，包含循环遍历，使用常量 0x7fffffff。
// 名称：FUN_00140730
// 地址：0x140730
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00140730(void)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r4;
  uint uVar9;
  uint unaff_r5;
  uint uVar10;
  uint unaff_r6;
  uint uVar11;
  uint unaff_r7;
  uint uVar12;
  uint unaff_r8;
  uint uVar13;
  uint unaff_r9;
  uint uVar14;
  uint *unaff_r10;
  uint uVar15;
  uint uVar16;
  uint *in_r12;
  uint uVar17;
  uint uVar18;
  uint in_stack_00000000;
  uint in_stack_00000004;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint uStack00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  uint in_stack_00000044;
  uint in_stack_00000048;
  uint in_stack_0000004c;
  uint in_stack_00000050;
  uint in_stack_00000054;
  uint in_stack_00000058;
  uint in_stack_0000005c;
  uint in_stack_00000060;
  uint in_stack_00000064;
  uint in_stack_00000068;
  uint in_stack_0000006c;
  uint in_stack_00000070;
  uint in_stack_00000074;
  uint in_stack_00000078;
  uint in_stack_0000007c;
  uint in_stack_00000080;
  uint in_stack_00000084;
  uint in_stack_00000088;
  uint in_stack_0000008c;
  uint in_stack_00000090;
  uint in_stack_00000094;
  uint in_stack_00000098;
  uint in_stack_0000009c;
  uint in_stack_000000a0;
  uint in_stack_000000a4;
  uint in_stack_000000a8;
  uint in_stack_000000ac;
  uint in_stack_000000b0;
  uint in_stack_000000b4;
  uint in_stack_000000b8;
  uint in_stack_000000bc;
  uint in_stack_000000c0;
  uint in_stack_000000c4;
  uint uStack000000c8;
  uint uStack000000cc;
  uint uStack000000d0;
  uint uStack000000d4;
  uint uStack000000d8;
  uint uStack000000dc;
  uint uStack000000e0;
  uint uStack000000e4;
  uint uStack000000e8;
  uint uStack000000ec;
  uint uStack000000f0;
  uint uStack000000f4;
  uint uStack000000f8;
  uint uStack000000fc;
  uint uStack00000100;
  uint uStack00000104;
  uint uStack00000108;
  uint uStack0000010c;
  uint uStack00000110;
  uint uStack00000114;
  uint uStack00000118;
  uint uStack0000011c;
  uint uStack00000120;
  uint uStack00000124;
  uint uStack00000128;
  uint uStack0000012c;
  uint uStack00000130;
  uint uStack00000134;
  uint uStack00000138;
  uint uStack0000013c;
  uint uStack00000140;
  uint uStack00000144;
  uint uStack00000148;
  uint uStack0000014c;
  uint uStack00000150;
  uint uStack00000154;
  uint uStack00000158;
  uint uStack0000015c;
  uint uStack00000160;
  uint uStack00000164;
  uint uStack00000168;
  uint uStack0000016c;
  uint uStack00000170;
  uint uStack00000174;
  uint uStack00000178;
  uint uStack0000017c;
  uint uStack00000180;
  uint uStack00000184;
  uint uStack00000188;
  uint uStack0000018c;
  uint uStack00000190;
  uint uStack00000194;
  uint uStack00000198;
  uint uStack0000019c;
  uint uStack000001a0;
  uint uStack000001a4;
  uint uStack000001a8;
  uint uStack000001ac;
  uint uStack000001b0;
  uint uStack000001b4;
  uint uStack000001bc;

  uStack000001bc = 0;
  do {
    uVar3 = *in_r12 ^ *unaff_r10 ^ in_stack_00000050 ^ in_stack_00000078 ^ in_stack_000000a0;
    uVar5 = in_r12[1] ^ unaff_r10[1] ^ in_stack_00000054 ^ in_stack_0000007c ^ in_stack_000000a4;
    uVar7 = in_r12[2] ^ unaff_r10[2] ^ in_stack_00000058 ^ in_stack_00000080 ^ in_stack_000000a8;
    uVar8 = in_r12[3] ^ unaff_r10[3] ^ in_stack_0000005c ^ in_stack_00000084 ^ in_stack_000000ac;
    uVar9 = unaff_r4 ^ in_stack_00000038 ^ in_stack_00000060 ^ in_stack_00000088 ^ in_stack_00000010
    ;
    uVar10 = unaff_r5 ^ in_stack_0000003c ^ in_stack_00000064 ^ in_stack_0000008c ^
             in_stack_00000014;
    uVar11 = unaff_r6 ^ in_stack_00000040 ^ in_stack_00000068 ^ in_stack_00000090 ^
             in_stack_00000018;
    uVar12 = unaff_r7 ^ in_stack_00000044 ^ in_stack_0000006c ^ in_stack_00000094 ^
             in_stack_0000001c;
    uVar13 = unaff_r8 ^ in_stack_00000048 ^ in_stack_00000070 ^ in_stack_00000098 ^
             in_stack_00000020;
    uVar14 = unaff_r9 ^ in_stack_0000004c ^ in_stack_00000074 ^ in_stack_0000009c ^
             in_stack_00000024;
    uVar15 = uVar3 ^ (uVar10 >> 0x1f | uVar10 << 1);
    uVar16 = uVar5 ^ uVar9;
    uVar17 = uVar11 ^ (uVar5 >> 0x1f | uVar5 << 1);
    uVar3 = uVar12 ^ uVar3;
    uVar4 = uVar13 ^ (uVar8 >> 0x1f | uVar8 << 1);
    uVar6 = uVar14 ^ uVar7;
    uVar7 = uVar7 ^ (uVar12 >> 0x1f | uVar12 << 1);
    uVar8 = uVar8 ^ uVar11;
    uVar9 = uVar9 ^ (uVar14 >> 0x1f | uVar14 << 1);
    uVar10 = uVar10 ^ uVar13;
    in_stack_00000090 = in_stack_00000090 ^ uVar9;
    in_stack_00000094 = in_stack_00000094 ^ uVar10;
    in_stack_000000c0 = in_stack_000000c0 ^ uVar17;
    in_stack_000000c4 = in_stack_000000c4 ^ uVar3;
    in_stack_00000000 = uVar4 ^ in_stack_00000000;
    in_stack_00000004 = uVar6 ^ in_stack_00000004;
    uVar5 = (in_stack_00000060 ^ uVar7) >> 0xb;
    uStack00000104 = uVar5 | (in_stack_00000060 ^ uVar7) << 0x15;
    in_stack_00000030 = in_stack_00000030 ^ uVar15;
    uVar11 = (in_stack_00000064 ^ uVar8) >> 10;
    uStack00000100 = uVar11 | (in_stack_00000064 ^ uVar8) << 0x16;
    in_stack_00000034 = in_stack_00000034 ^ uVar16;
    uVar12 = in_stack_00000030 >> 10 | in_stack_00000030 << 0x16;
    uVar13 = in_stack_00000034 >> 10 | in_stack_00000034 << 0x16;
    uStack000000f0 =
         *(uint *)(&DAT_00140660 + uStack000001bc) ^
         uStack00000100 & ~(in_stack_00000030 >> 10 | in_stack_00000030 << 0x16) ^ in_stack_00000000
    ;
    uStack000000f4 =
         *(uint *)(&DAT_00140664 + uStack000001bc) ^
         uStack00000104 & ~(in_stack_00000034 >> 10 | in_stack_00000034 << 0x16) ^ in_stack_00000004
    ;
    uVar14 = in_stack_00000094 & ~(uStack00000100 >> 0xb | uVar11 << 0x15);
    uVar18 = in_stack_00000090 & ~(uStack00000104 >> 10 | uVar5 << 0x16);
    uVar5 = in_stack_000000c0 & ~(in_stack_00000094 >> 0x1c | in_stack_00000094 << 4);
    uVar11 = in_stack_000000c4 & ~(in_stack_00000090 >> 0x1d | in_stack_00000090 << 3);
    uStack000000f8 = uVar12 ^ (uVar14 >> 0x15 | uVar14 << 0xb);
    uStack000000fc = uVar13 ^ (uVar18 >> 0x16 | uVar18 << 10);
    uStack00000100 = uStack00000100 ^ (uVar5 >> 0x19 | uVar5 << 7);
    uStack00000104 = uStack00000104 ^ (uVar11 >> 0x19 | uVar11 << 7);
    uStack00000108 =
         in_stack_00000000 & ~(in_stack_000000c0 >> 0x19 | in_stack_000000c0 << 7) ^
         (in_stack_00000094 >> 0x15 | in_stack_00000094 << 0xb);
    uStack0000010c =
         in_stack_00000004 & ~(in_stack_000000c4 >> 0x19 | in_stack_000000c4 << 7) ^
         (in_stack_00000090 >> 0x16 | in_stack_00000090 << 10);
    uStack00000110 =
         uVar12 & ~in_stack_00000000 ^ (in_stack_000000c0 >> 0x19 | in_stack_000000c0 << 7);
    uStack00000114 =
         uVar13 & ~in_stack_00000004 ^ (in_stack_000000c4 >> 0x19 | in_stack_000000c4 << 7);
    in_stack_00000018 = in_stack_00000018 ^ uVar9;
    in_stack_0000001c = in_stack_0000001c ^ uVar10;
    in_stack_00000048 = in_stack_00000048 ^ uVar17;
    in_stack_0000004c = in_stack_0000004c ^ uVar3;
    uStack0000012c = (uVar4 ^ in_stack_00000050) >> 0x1f | (uVar4 ^ in_stack_00000050) << 1;
    uStack00000128 = (uVar6 ^ in_stack_00000054) >> 0x1e | (uVar6 ^ in_stack_00000054) << 2;
    uStack00000134 = (in_stack_00000080 ^ uVar15) >> 10 | (in_stack_00000080 ^ uVar15) << 0x16;
    uStack00000130 = (in_stack_00000084 ^ uVar16) >> 9 | (in_stack_00000084 ^ uVar16) << 0x17;
    uVar5 = (uVar7 ^ in_stack_000000b0) >> 2;
    uStack0000013c = uVar5 | (uVar7 ^ in_stack_000000b0) << 0x1e;
    uVar11 = (uVar8 ^ in_stack_000000b4) >> 1;
    uStack00000138 = uVar11 | (uVar8 ^ in_stack_000000b4) << 0x1f;
    uStack00000118 =
         uStack00000128 & ~(in_stack_00000048 >> 0x16 | in_stack_00000048 << 10) ^
         (in_stack_00000018 >> 0x12 | in_stack_00000018 << 0xe);
    uStack0000011c =
         uStack0000012c & ~(in_stack_0000004c >> 0x16 | in_stack_0000004c << 10) ^
         (in_stack_0000001c >> 0x12 | in_stack_0000001c << 0xe);
    uStack00000120 =
         uStack00000130 & ~uStack00000128 ^ (in_stack_00000048 >> 0x16 | in_stack_00000048 << 10);
    uStack00000124 =
         uStack00000134 & ~uStack0000012c ^ (in_stack_0000004c >> 0x16 | in_stack_0000004c << 10);
    uVar11 = in_stack_00000018 & ~(uStack00000138 >> 0xe | uVar11 << 0x12);
    uVar5 = in_stack_0000001c & ~(uStack0000013c >> 0xe | uVar5 << 0x12);
    uStack00000128 = uStack00000138 & ~uStack00000130 ^ uStack00000128;
    uStack0000012c = uStack0000013c & ~uStack00000134 ^ uStack0000012c;
    in_stack_00000048 = in_stack_00000048 & ~(in_stack_00000018 >> 0x1c | in_stack_00000018 << 4);
    uStack00000130 = uStack00000130 ^ (uVar11 >> 0x12 | uVar11 << 0xe);
    in_stack_0000004c = in_stack_0000004c & ~(in_stack_0000001c >> 0x1c | in_stack_0000001c << 4);
    uStack00000134 = uStack00000134 ^ (uVar5 >> 0x12 | uVar5 << 0xe);
    uStack00000138 = uStack00000138 ^ (in_stack_00000048 >> 0x16 | in_stack_00000048 << 10);
    uStack0000013c = uStack0000013c ^ (in_stack_0000004c >> 0x16 | in_stack_0000004c << 10);
    in_stack_00000008 = in_stack_00000008 ^ uVar15;
    in_stack_0000000c = in_stack_0000000c ^ uVar16;
    uVar5 = in_stack_0000000c >> 0x1f | in_stack_0000000c << 1;
    in_stack_00000038 = in_stack_00000038 ^ uVar7;
    in_stack_0000003c = in_stack_0000003c ^ uVar8;
    in_stack_00000068 = in_stack_00000068 ^ uVar9;
    in_stack_0000006c = in_stack_0000006c ^ uVar10;
    uStack00000158 = (in_stack_00000098 ^ uVar17) >> 0x1c | (in_stack_00000098 ^ uVar17) << 4;
    uStack0000015c = (in_stack_0000009c ^ uVar3) >> 0x1c | (in_stack_0000009c ^ uVar3) << 4;
    uStack00000160 = (uVar4 ^ in_stack_000000a0) >> 0x17 | (uVar4 ^ in_stack_000000a0) << 9;
    uStack00000164 = (uVar6 ^ in_stack_000000a4) >> 0x17 | (uVar6 ^ in_stack_000000a4) << 9;
    uVar11 = in_stack_0000006c & ~(in_stack_00000038 >> 10 | in_stack_00000038 << 0x16);
    uVar12 = in_stack_00000068 & ~(in_stack_0000003c >> 9 | in_stack_0000003c << 0x17);
    uStack00000140 = uVar5 ^ (uVar11 >> 0x13 | uVar11 << 0xd);
    uStack00000144 = in_stack_00000008 ^ (uVar12 >> 0x14 | uVar12 << 0xc);
    uStack00000148 =
         uStack00000158 & ~(in_stack_0000006c >> 0x13 | in_stack_0000006c << 0xd) ^
         (in_stack_00000038 >> 0x1d | in_stack_00000038 << 3);
    uStack0000014c =
         uStack0000015c & ~(in_stack_00000068 >> 0x14 | in_stack_00000068 << 0xc) ^
         (in_stack_0000003c >> 0x1d | in_stack_0000003c << 3);
    uStack00000150 =
         uStack00000160 & ~uStack00000158 ^ (in_stack_0000006c >> 0x13 | in_stack_0000006c << 0xd);
    uStack00000154 =
         uStack00000164 & ~uStack0000015c ^ (in_stack_00000068 >> 0x14 | in_stack_00000068 << 0xc);
    uStack00000158 = uVar5 & ~uStack00000160 ^ uStack00000158;
    uStack0000015c = in_stack_00000008 & ~uStack00000164 ^ uStack0000015c;
    in_stack_00000038 = in_stack_00000038 & ~((in_stack_0000000c & 0x7fffffff) >> 2 | uVar5 << 0x1d)
    ;
    in_stack_0000003c = in_stack_0000003c & ~(in_stack_00000008 >> 3 | in_stack_00000008 << 0x1d);
    uStack00000160 = uStack00000160 ^ (in_stack_00000038 >> 0x1d | in_stack_00000038 << 3);
    uStack00000164 = uStack00000164 ^ (in_stack_0000003c >> 0x1d | in_stack_0000003c << 3);
    in_stack_00000020 = in_stack_00000020 ^ uVar17;
    in_stack_00000024 = in_stack_00000024 ^ uVar3;
    uStack00000028 = uStack00000028 ^ uVar4;
    in_stack_0000002c = in_stack_0000002c ^ uVar6;
    uStack00000178 = (uVar15 ^ in_stack_00000058) >> 0x1b | (uVar15 ^ in_stack_00000058) << 5;
    uStack0000017c = (uVar16 ^ in_stack_0000005c) >> 0x1b | (uVar16 ^ in_stack_0000005c) << 5;
    uStack00000184 = (in_stack_00000088 ^ uVar7) >> 0x19 | (in_stack_00000088 ^ uVar7) << 7;
    uStack00000180 = (in_stack_0000008c ^ uVar8) >> 0x18 | (in_stack_0000008c ^ uVar8) << 8;
    uVar5 = (uVar9 ^ in_stack_000000b8) >> 4;
    uStack00000188 = uVar5 | (uVar9 ^ in_stack_000000b8) << 0x1c;
    uVar11 = (uVar10 ^ in_stack_000000bc) >> 4;
    uStack0000018c = uVar11 | (uVar10 ^ in_stack_000000bc) << 0x1c;
    uStack00000168 =
         uStack00000178 & ~(uStack00000028 >> 0xe | uStack00000028 << 0x12) ^
         (in_stack_00000024 >> 0x12 | in_stack_00000024 << 0xe);
    uStack0000016c =
         uStack0000017c & ~(in_stack_0000002c >> 0xe | in_stack_0000002c << 0x12) ^
         (in_stack_00000020 >> 0x13 | in_stack_00000020 << 0xd);
    uStack00000170 =
         uStack00000180 & ~uStack00000178 ^ (uStack00000028 >> 0xe | uStack00000028 << 0x12);
    uStack00000174 =
         uStack00000184 & ~uStack0000017c ^ (in_stack_0000002c >> 0xe | in_stack_0000002c << 0x12);
    uVar5 = in_stack_00000024 & ~(uStack00000188 >> 0xe | uVar5 << 0x12);
    uVar11 = in_stack_00000020 & ~(uStack0000018c >> 0xd | uVar11 << 0x13);
    uStack00000178 = uStack00000188 & ~uStack00000180 ^ uStack00000178;
    uStack0000017c = uStack0000018c & ~uStack00000184 ^ uStack0000017c;
    uStack00000028 = uStack00000028 & ~(in_stack_00000024 >> 4 | in_stack_00000024 << 0x1c);
    uStack00000180 = uStack00000180 ^ (uVar5 >> 0x12 | uVar5 << 0xe);
    in_stack_0000002c = in_stack_0000002c & ~(in_stack_00000020 >> 5 | in_stack_00000020 << 0x1b);
    uStack00000184 = uStack00000184 ^ (uVar11 >> 0x13 | uVar11 << 0xd);
    uStack00000188 = uStack00000188 ^ (uStack00000028 >> 0xe | uStack00000028 << 0x12);
    uStack0000018c = uStack0000018c ^ (in_stack_0000002c >> 0xe | in_stack_0000002c << 0x12);
    in_stack_00000010 = in_stack_00000010 ^ uVar7;
    in_stack_00000014 = in_stack_00000014 ^ uVar8;
    uVar12 = (uVar9 ^ in_stack_00000040) >> 5 | (uVar9 ^ in_stack_00000040) << 0x1b;
    uVar13 = (uVar10 ^ in_stack_00000044) >> 4 | (uVar10 ^ in_stack_00000044) << 0x1c;
    uStack000001a4 = (uVar17 ^ in_stack_00000070) >> 0xd | (uVar17 ^ in_stack_00000070) << 0x13;
    uStack000001a0 = (uVar3 ^ in_stack_00000074) >> 0xc | (uVar3 ^ in_stack_00000074) << 0x14;
    uVar5 = (in_stack_00000078 ^ uVar4) >> 0xc;
    uStack000001ac = uVar5 | (in_stack_00000078 ^ uVar4) << 0x14;
    uVar11 = (in_stack_0000007c ^ uVar6) >> 0xb;
    uStack000001a8 = uVar11 | (in_stack_0000007c ^ uVar6) << 0x15;
    in_stack_000000a8 = in_stack_000000a8 ^ uVar15;
    in_stack_000000ac = in_stack_000000ac ^ uVar16;
    uStack00000190 = uStack000001a0 & ~uVar13 ^ (in_stack_00000010 >> 1 | in_stack_00000010 << 0x1f)
    ;
    uStack00000194 = uStack000001a4 & ~uVar12 ^ (in_stack_00000014 >> 1 | in_stack_00000014 << 0x1f)
    ;
    uStack00000198 = uStack000001a8 & ~uStack000001a0 ^ uVar13;
    uStack0000019c = uStack000001ac & ~uStack000001a4 ^ uVar12;
    uVar11 = in_stack_000000a8 & ~(uStack000001a8 >> 1 | uVar11 << 0x1f);
    uVar5 = in_stack_000000ac & ~(uStack000001ac >> 1 | uVar5 << 0x1f);
    uVar3 = in_stack_00000010 & ~(in_stack_000000a8 >> 0x1e | in_stack_000000a8 << 2);
    uVar4 = in_stack_00000014 & ~(in_stack_000000ac >> 0x1e | in_stack_000000ac << 2);
    uStack000001a0 = uStack000001a0 ^ (uVar11 >> 0x1f | uVar11 << 1);
    uStack000001a4 = uStack000001a4 ^ (uVar5 >> 0x1f | uVar5 << 1);
    uStack000001a8 = uStack000001a8 ^ (uVar3 >> 1 | uVar3 << 0x1f);
    uStack000001ac = uStack000001ac ^ (uVar4 >> 1 | uVar4 << 0x1f);
    uStack000001b0 =
         uVar13 & ~(in_stack_00000010 >> 1 | in_stack_00000010 << 0x1f) ^
         (in_stack_000000a8 >> 0x1f | in_stack_000000a8 << 1);
    uStack000001b4 =
         uVar12 & ~(in_stack_00000014 >> 1 | in_stack_00000014 << 0x1f) ^
         (in_stack_000000ac >> 0x1f | in_stack_000000ac << 1);
    uStack000000ec =
         uStack000000f0 ^ uStack00000118 ^ uStack00000140 ^ uStack00000168 ^ uStack00000190;
    uVar5 = uStack000000f4 ^ uStack0000011c ^ uStack00000144 ^ uStack0000016c ^ uStack00000194;
    uStack000000d8 =
         uStack000000f8 ^ uStack00000120 ^ uStack00000148 ^ uStack00000170 ^ uStack00000198;
    uStack000000dc =
         uStack000000fc ^ uStack00000124 ^ uStack0000014c ^ uStack00000174 ^ uStack0000019c;
    uStack000000e0 =
         uStack000001a0 ^ uStack00000128 ^ uStack00000150 ^ uStack00000178 ^ uStack00000100;
    uStack000000e4 =
         uStack000001a4 ^ uStack0000012c ^ uStack00000154 ^ uStack0000017c ^ uStack00000104;
    uVar11 = uStack000001a8 ^ uStack00000130 ^ uStack00000158 ^ uStack00000180 ^ uStack00000108;
    uVar12 = uStack000001ac ^ uStack00000134 ^ uStack0000015c ^ uStack00000184 ^ uStack0000010c;
    uVar13 = uStack000001b0 ^ uStack00000138 ^ uStack00000160 ^ uStack00000188 ^ uStack00000110;
    uVar3 = uStack000001b4 ^ uStack0000013c ^ uStack00000164 ^ uStack0000018c ^ uStack00000114;
    uStack000000d0 = uStack000000ec ^ (uStack000000e4 >> 0x1f | uStack000000e4 << 1);
    uStack000000d4 = uVar5 ^ uStack000000e0;
    uStack000000e8 = uVar11 ^ (uVar5 >> 0x1f | uVar5 << 1);
    uStack000000ec = uVar12 ^ uStack000000ec;
    uStack000000c8 = uVar13 ^ (uStack000000dc >> 0x1f | uStack000000dc << 1);
    uStack000000cc = uVar3 ^ uStack000000d8;
    uStack000000d8 = uStack000000d8 ^ (uVar12 >> 0x1f | uVar12 << 1);
    uStack000000dc = uStack000000dc ^ uVar11;
    uStack000000e0 = uStack000000e0 ^ (uVar3 >> 0x1f | uVar3 << 1);
    uStack000000e4 = uStack000000e4 ^ uVar13;
    uStack00000180 = uStack00000180 ^ uStack000000e0;
    uStack00000184 = uStack00000184 ^ uStack000000e4;
    uStack000001b0 = uStack000001b0 ^ uStack000000e8;
    uStack000001b4 = uStack000001b4 ^ uStack000000ec;
    uStack000000f0 = uStack000000c8 ^ uStack000000f0;
    uStack000000f4 = uStack000000cc ^ uStack000000f4;
    uVar5 = (uStack00000150 ^ uStack000000d8) >> 0xb;
    uVar12 = uVar5 | (uStack00000150 ^ uStack000000d8) << 0x15;
    uStack00000120 = uStack00000120 ^ uStack000000d0;
    uVar11 = (uStack00000154 ^ uStack000000dc) >> 10;
    uVar13 = uVar11 | (uStack00000154 ^ uStack000000dc) << 0x16;
    uStack00000124 = uStack00000124 ^ uStack000000d4;
    uVar8 = uStack000001bc + 0x10;
    puVar1 = (uint *)(&DAT_00140668 + uStack000001bc);
    puVar2 = (uint *)(&DAT_0014066c + uStack000001bc);
    uStack000001bc = uVar8;
    uVar3 = uStack00000120 >> 10 | uStack00000120 << 0x16;
    uVar4 = uStack00000124 >> 10 | uStack00000124 << 0x16;
    uVar6 = uStack00000184 & ~(uVar13 >> 0xb | uVar11 << 0x15);
    in_stack_00000000 =
         *puVar1 ^ uVar13 & ~(uStack00000120 >> 10 | uStack00000120 << 0x16) ^ uStack000000f0;
    in_stack_00000004 =
         *puVar2 ^ uVar12 & ~(uStack00000124 >> 10 | uStack00000124 << 0x16) ^ uStack000000f4;
    uVar7 = uStack00000180 & ~(uVar12 >> 10 | uVar5 << 0x16);
    uVar5 = uStack000001b0 & ~(uStack00000184 >> 0x1c | uStack00000184 << 4);
    uVar11 = uStack000001b4 & ~(uStack00000180 >> 0x1d | uStack00000180 << 3);
    in_stack_00000008 = uVar3 ^ (uVar6 >> 0x15 | uVar6 << 0xb);
    in_stack_0000000c = uVar4 ^ (uVar7 >> 0x16 | uVar7 << 10);
    in_stack_00000010 = uVar13 ^ (uVar5 >> 0x19 | uVar5 << 7);
    in_stack_00000014 = uVar12 ^ (uVar11 >> 0x19 | uVar11 << 7);
    in_stack_00000018 =
         uStack000000f0 & ~(uStack000001b0 >> 0x19 | uStack000001b0 << 7) ^
         (uStack00000184 >> 0x15 | uStack00000184 << 0xb);
    in_stack_0000001c =
         uStack000000f4 & ~(uStack000001b4 >> 0x19 | uStack000001b4 << 7) ^
         (uStack00000180 >> 0x16 | uStack00000180 << 10);
    in_stack_00000020 = uVar3 & ~uStack000000f0 ^ (uStack000001b0 >> 0x19 | uStack000001b0 << 7);
    in_stack_00000024 = uVar4 & ~uStack000000f4 ^ (uStack000001b4 >> 0x19 | uStack000001b4 << 7);
    uStack00000108 = uStack00000108 ^ uStack000000e0;
    uStack0000010c = uStack0000010c ^ uStack000000e4;
    uStack00000138 = uStack00000138 ^ uStack000000e8;
    uStack0000013c = uStack0000013c ^ uStack000000ec;
    uVar12 = (uStack000000c8 ^ uStack00000140) >> 0x1f | (uStack000000c8 ^ uStack00000140) << 1;
    uVar13 = (uStack000000cc ^ uStack00000144) >> 0x1e | (uStack000000cc ^ uStack00000144) << 2;
    uVar3 = (uStack00000170 ^ uStack000000d0) >> 10 | (uStack00000170 ^ uStack000000d0) << 0x16;
    uVar4 = (uStack00000174 ^ uStack000000d4) >> 9 | (uStack00000174 ^ uStack000000d4) << 0x17;
    uVar5 = (uStack000000d8 ^ uStack000001a0) >> 2;
    uVar6 = uVar5 | (uStack000000d8 ^ uStack000001a0) << 0x1e;
    uVar11 = (uStack000000dc ^ uStack000001a4) >> 1;
    uVar7 = uVar11 | (uStack000000dc ^ uStack000001a4) << 0x1f;
    uStack00000028 =
         uVar13 & ~(uStack00000138 >> 0x16 | uStack00000138 << 10) ^
         (uStack00000108 >> 0x12 | uStack00000108 << 0xe);
    in_stack_0000002c =
         uVar12 & ~(uStack0000013c >> 0x16 | uStack0000013c << 10) ^
         (uStack0000010c >> 0x12 | uStack0000010c << 0xe);
    in_stack_00000030 = uVar4 & ~uVar13 ^ (uStack00000138 >> 0x16 | uStack00000138 << 10);
    in_stack_00000034 = uVar3 & ~uVar12 ^ (uStack0000013c >> 0x16 | uStack0000013c << 10);
    uVar11 = uStack00000108 & ~(uVar7 >> 0xe | uVar11 << 0x12);
    uVar5 = uStack0000010c & ~(uVar6 >> 0xe | uVar5 << 0x12);
    uStack00000138 = uStack00000138 & ~(uStack00000108 >> 0x1c | uStack00000108 << 4);
    in_stack_00000038 = uVar7 & ~uVar4 ^ uVar13;
    in_stack_0000003c = uVar6 & ~uVar3 ^ uVar12;
    uStack0000013c = uStack0000013c & ~(uStack0000010c >> 0x1c | uStack0000010c << 4);
    in_stack_00000040 = uVar4 ^ (uVar11 >> 0x12 | uVar11 << 0xe);
    in_stack_00000044 = uVar3 ^ (uVar5 >> 0x12 | uVar5 << 0xe);
    in_stack_00000048 = uVar7 ^ (uStack00000138 >> 0x16 | uStack00000138 << 10);
    in_stack_0000004c = uVar6 ^ (uStack0000013c >> 0x16 | uStack0000013c << 10);
    uStack000000f8 = uStack000000f8 ^ uStack000000d0;
    uStack000000fc = uStack000000fc ^ uStack000000d4;
    uVar5 = uStack000000fc >> 0x1f | uStack000000fc << 1;
    uStack00000128 = uStack00000128 ^ uStack000000d8;
    uStack0000012c = uStack0000012c ^ uStack000000dc;
    uStack00000158 = uStack00000158 ^ uStack000000e0;
    uStack0000015c = uStack0000015c ^ uStack000000e4;
    uVar11 = (uStack00000188 ^ uStack000000e8) >> 0x1c | (uStack00000188 ^ uStack000000e8) << 4;
    uVar12 = (uStack0000018c ^ uStack000000ec) >> 0x1c | (uStack0000018c ^ uStack000000ec) << 4;
    uVar13 = (uStack000000c8 ^ uStack00000190) >> 0x17 | (uStack000000c8 ^ uStack00000190) << 9;
    uVar3 = (uStack000000cc ^ uStack00000194) >> 0x17 | (uStack000000cc ^ uStack00000194) << 9;
    uVar4 = uStack0000015c & ~(uStack00000128 >> 10 | uStack00000128 << 0x16);
    uVar6 = uStack00000158 & ~(uStack0000012c >> 9 | uStack0000012c << 0x17);
    in_stack_00000050 = uVar5 ^ (uVar4 >> 0x13 | uVar4 << 0xd);
    in_stack_00000054 = uStack000000f8 ^ (uVar6 >> 0x14 | uVar6 << 0xc);
    in_stack_00000058 =
         uVar11 & ~(uStack0000015c >> 0x13 | uStack0000015c << 0xd) ^
         (uStack00000128 >> 0x1d | uStack00000128 << 3);
    in_stack_0000005c =
         uVar12 & ~(uStack00000158 >> 0x14 | uStack00000158 << 0xc) ^
         (uStack0000012c >> 0x1d | uStack0000012c << 3);
    in_stack_00000060 = uVar13 & ~uVar11 ^ (uStack0000015c >> 0x13 | uStack0000015c << 0xd);
    in_stack_00000064 = uVar3 & ~uVar12 ^ (uStack00000158 >> 0x14 | uStack00000158 << 0xc);
    uStack00000128 = uStack00000128 & ~((uStack000000fc & 0x7fffffff) >> 2 | uVar5 << 0x1d);
    in_stack_00000068 = uVar5 & ~uVar13 ^ uVar11;
    in_stack_0000006c = uStack000000f8 & ~uVar3 ^ uVar12;
    uStack0000012c = uStack0000012c & ~(uStack000000f8 >> 3 | uStack000000f8 << 0x1d);
    in_stack_00000070 = uVar13 ^ (uStack00000128 >> 0x1d | uStack00000128 << 3);
    in_stack_00000074 = uVar3 ^ (uStack0000012c >> 0x1d | uStack0000012c << 3);
    uStack00000110 = uStack00000110 ^ uStack000000e8;
    uStack00000114 = uStack00000114 ^ uStack000000ec;
    uStack00000118 = uStack00000118 ^ uStack000000c8;
    uStack0000011c = uStack0000011c ^ uStack000000cc;
    uVar12 = (uStack000000d0 ^ uStack00000148) >> 0x1b | (uStack000000d0 ^ uStack00000148) << 5;
    uVar13 = (uStack000000d4 ^ uStack0000014c) >> 0x1b | (uStack000000d4 ^ uStack0000014c) << 5;
    uVar3 = (uStack00000178 ^ uStack000000d8) >> 0x19 | (uStack00000178 ^ uStack000000d8) << 7;
    uVar4 = (uStack0000017c ^ uStack000000dc) >> 0x18 | (uStack0000017c ^ uStack000000dc) << 8;
    uVar5 = (uStack000000e0 ^ uStack000001a8) >> 4;
    uVar6 = uVar5 | (uStack000000e0 ^ uStack000001a8) << 0x1c;
    uVar11 = (uStack000000e4 ^ uStack000001ac) >> 4;
    uVar7 = uVar11 | (uStack000000e4 ^ uStack000001ac) << 0x1c;
    in_stack_00000078 =
         uVar12 & ~(uStack00000118 >> 0xe | uStack00000118 << 0x12) ^
         (uStack00000114 >> 0x12 | uStack00000114 << 0xe);
    in_stack_0000007c =
         uVar13 & ~(uStack0000011c >> 0xe | uStack0000011c << 0x12) ^
         (uStack00000110 >> 0x13 | uStack00000110 << 0xd);
    in_stack_00000080 = uVar4 & ~uVar12 ^ (uStack00000118 >> 0xe | uStack00000118 << 0x12);
    in_stack_00000084 = uVar3 & ~uVar13 ^ (uStack0000011c >> 0xe | uStack0000011c << 0x12);
    uVar5 = uStack00000114 & ~(uVar6 >> 0xe | uVar5 << 0x12);
    uVar11 = uStack00000110 & ~(uVar7 >> 0xd | uVar11 << 0x13);
    uStack00000118 = uStack00000118 & ~(uStack00000114 >> 4 | uStack00000114 << 0x1c);
    in_stack_00000088 = uVar6 & ~uVar4 ^ uVar12;
    in_stack_0000008c = uVar7 & ~uVar3 ^ uVar13;
    uStack0000011c = uStack0000011c & ~(uStack00000110 >> 5 | uStack00000110 << 0x1b);
    in_stack_00000090 = uVar4 ^ (uVar5 >> 0x12 | uVar5 << 0xe);
    in_stack_00000094 = uVar3 ^ (uVar11 >> 0x13 | uVar11 << 0xd);
    in_stack_00000098 = uVar6 ^ (uStack00000118 >> 0xe | uStack00000118 << 0x12);
    in_stack_0000009c = uVar7 ^ (uStack0000011c >> 0xe | uStack0000011c << 0x12);
    uStack00000100 = uStack00000100 ^ uStack000000d8;
    uStack00000104 = uStack00000104 ^ uStack000000dc;
    uVar12 = (uStack000000e0 ^ uStack00000130) >> 5 | (uStack000000e0 ^ uStack00000130) << 0x1b;
    uVar13 = (uStack000000e4 ^ uStack00000134) >> 4 | (uStack000000e4 ^ uStack00000134) << 0x1c;
    uVar3 = (uStack000000e8 ^ uStack00000160) >> 0xd | (uStack000000e8 ^ uStack00000160) << 0x13;
    uVar4 = (uStack000000ec ^ uStack00000164) >> 0xc | (uStack000000ec ^ uStack00000164) << 0x14;
    uVar5 = (uStack00000168 ^ uStack000000c8) >> 0xc;
    uVar6 = uVar5 | (uStack00000168 ^ uStack000000c8) << 0x14;
    uVar11 = (uStack0000016c ^ uStack000000cc) >> 0xb;
    uVar7 = uVar11 | (uStack0000016c ^ uStack000000cc) << 0x15;
    uStack00000198 = uStack00000198 ^ uStack000000d0;
    uStack0000019c = uStack0000019c ^ uStack000000d4;
    in_stack_000000a0 = uVar4 & ~uVar13 ^ (uStack00000100 >> 1 | uStack00000100 << 0x1f);
    in_stack_000000a4 = uVar3 & ~uVar12 ^ (uStack00000104 >> 1 | uStack00000104 << 0x1f);
    uVar11 = uStack00000198 & ~(uVar7 >> 1 | uVar11 << 0x1f);
    in_stack_000000a8 = uVar7 & ~uVar4 ^ uVar13;
    in_stack_000000ac = uVar6 & ~uVar3 ^ uVar12;
    uVar5 = uStack0000019c & ~(uVar6 >> 1 | uVar5 << 0x1f);
    uVar9 = uStack00000100 & ~(uStack00000198 >> 0x1e | uStack00000198 << 2);
    uVar10 = uStack00000104 & ~(uStack0000019c >> 0x1e | uStack0000019c << 2);
    unaff_r4 = uVar4 ^ (uVar11 >> 0x1f | uVar11 << 1);
    unaff_r5 = uVar3 ^ (uVar5 >> 0x1f | uVar5 << 1);
    in_stack_000000b0 = unaff_r4;
    in_stack_000000b4 = unaff_r5;
    unaff_r6 = uVar7 ^ (uVar9 >> 1 | uVar9 << 0x1f);
    unaff_r7 = uVar6 ^ (uVar10 >> 1 | uVar10 << 0x1f);
    in_stack_000000b8 = unaff_r6;
    in_stack_000000bc = unaff_r7;
    unaff_r8 = uVar13 & ~(uStack00000100 >> 1 | uStack00000100 << 0x1f) ^
               (uStack00000198 >> 0x1f | uStack00000198 << 1);
    unaff_r10 = &uStack00000028;
    unaff_r9 = uVar12 & ~(uStack00000104 >> 1 | uStack00000104 << 0x1f) ^
               (uStack0000019c >> 0x1f | uStack0000019c << 1);
    in_stack_000000c0 = unaff_r8;
    in_stack_000000c4 = unaff_r9;
    in_r12 = (uint *)register0x00000054;
  } while (uVar8 < 0xc0);
  return;
}
