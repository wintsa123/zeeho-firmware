// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x160、0xfffffff0、0x1fffffff。
// 名称：FUN_0011d4b8
// 地址：0x11d4b8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0011d4b8(int param_1,undefined4 *param_2,byte *param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  byte bVar8;
  undefined4 uVar9;
  byte bVar10;
  code *pcVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  undefined4 *local_48;
  uint local_3c;
  byte *local_38;

  if (param_4 == 0xc) {
    uVar7 = *(undefined4 *)(param_3 + 4);
    uVar9 = *(undefined4 *)(param_3 + 8);
    *param_2 = *(undefined4 *)param_3;
    param_2[1] = uVar7;
    param_2[2] = uVar9;
    *(undefined1 *)(param_2 + 3) = 0;
    *(undefined1 *)((int)param_2 + 0xd) = 0;
    *(undefined1 *)((int)param_2 + 0xe) = 0;
    *(undefined1 *)((int)param_2 + 0xf) = 1;
    return;
  }
  pcVar11 = *(code **)(param_1 + 0x160);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (param_4 < 0x10) {
    local_3c = param_4;
    local_38 = param_3;
  }
  else {
    bVar10 = 0;
    bVar19 = 0;
    bVar18 = 0;
    bVar17 = 0;
    bVar16 = 0;
    bVar21 = 0;
    bVar20 = 0;
    bVar15 = 0;
    bVar14 = 0;
    bVar8 = 0;
    bVar5 = 0;
    bVar6 = 0;
    bVar3 = 0;
    bVar4 = 0;
    bVar1 = 0;
    bVar2 = 0;
    pbVar13 = param_3 + 0x10;
    while( true ) {
      *(byte *)(param_1 + 0x40) = bVar8 ^ pbVar13[-0x10];
      *(byte *)(param_1 + 0x41) = pbVar13[-0xf] ^ bVar14;
      *(byte *)(param_1 + 0x42) = bVar15 ^ pbVar13[-0xe];
      *(byte *)(param_1 + 0x43) = bVar20 ^ pbVar13[-0xd];
      *(byte *)(param_1 + 0x44) = bVar21 ^ pbVar13[-0xc];
      *(byte *)(param_1 + 0x45) = bVar16 ^ pbVar13[-0xb];
      *(byte *)(param_1 + 0x46) = bVar17 ^ pbVar13[-10];
      *(byte *)(param_1 + 0x47) = bVar18 ^ pbVar13[-9];
      *(byte *)(param_1 + 0x48) = bVar19 ^ pbVar13[-8];
      *(byte *)(param_1 + 0x49) = bVar1 ^ pbVar13[-7];
      *(byte *)(param_1 + 0x4a) = bVar2 ^ pbVar13[-6];
      *(byte *)(param_1 + 0x4b) = bVar3 ^ pbVar13[-5];
      *(byte *)(param_1 + 0x4c) = bVar4 ^ pbVar13[-4];
      *(byte *)(param_1 + 0x4d) = bVar5 ^ pbVar13[-3];
      *(byte *)(param_1 + 0x4e) = bVar6 ^ pbVar13[-2];
      *(byte *)(param_1 + 0x4f) = bVar10 ^ pbVar13[-1];
      (*pcVar11)(param_1 + 0x40);
      if (param_3 + (param_4 - 0x10 & 0xfffffff0) + 0x20 == pbVar13 + 0x10) break;
      bVar1 = *(byte *)(param_1 + 0x49);
      bVar8 = *(byte *)(param_1 + 0x40);
      bVar14 = *(byte *)(param_1 + 0x41);
      bVar2 = *(byte *)(param_1 + 0x4a);
      bVar15 = *(byte *)(param_1 + 0x42);
      bVar20 = *(byte *)(param_1 + 0x43);
      bVar3 = *(byte *)(param_1 + 0x4b);
      bVar21 = *(byte *)(param_1 + 0x44);
      bVar16 = *(byte *)(param_1 + 0x45);
      bVar4 = *(byte *)(param_1 + 0x4c);
      bVar17 = *(byte *)(param_1 + 0x46);
      bVar18 = *(byte *)(param_1 + 0x47);
      bVar5 = *(byte *)(param_1 + 0x4d);
      bVar19 = *(byte *)(param_1 + 0x48);
      bVar6 = *(byte *)(param_1 + 0x4e);
      bVar10 = *(byte *)(param_1 + 0x4f);
      pbVar13 = pbVar13 + 0x10;
    }
    local_3c = param_4 & 0xf;
    local_38 = param_3 + ((param_4 - 0x10 >> 4) + 1) * 0x10;
  }
  local_48 = (undefined4 *)(param_1 + 0x40);
  if (local_3c != 0) {
    *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) ^ *local_38;
    if (((((local_3c != 1) &&
          (*(byte *)(param_1 + 0x41) = *(byte *)(param_1 + 0x41) ^ local_38[1], local_3c != 2)) &&
         (*(byte *)(param_1 + 0x42) = *(byte *)(param_1 + 0x42) ^ local_38[2], local_3c != 3)) &&
        ((((*(byte *)(param_1 + 0x43) = *(byte *)(param_1 + 0x43) ^ local_38[3], local_3c != 4 &&
           (*(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) ^ local_38[4], local_3c != 5)) &&
          ((*(byte *)(param_1 + 0x45) = *(byte *)(param_1 + 0x45) ^ local_38[5], local_3c != 6 &&
           ((*(byte *)(param_1 + 0x46) = *(byte *)(param_1 + 0x46) ^ local_38[6], local_3c != 7 &&
            (*(byte *)(param_1 + 0x47) = *(byte *)(param_1 + 0x47) ^ local_38[7], local_3c != 8)))))
          ) && (*(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) ^ local_38[8], local_3c != 9))
        )) && ((((*(byte *)(param_1 + 0x49) = *(byte *)(param_1 + 0x49) ^ local_38[9],
                 local_3c != 10 &&
                 (*(byte *)(param_1 + 0x4a) = *(byte *)(param_1 + 0x4a) ^ local_38[10],
                 local_3c != 0xb)) &&
                (*(byte *)(param_1 + 0x4b) = *(byte *)(param_1 + 0x4b) ^ local_38[0xb],
                local_3c != 0xc)) &&
               ((*(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) ^ local_38[0xc],
                local_3c != 0xd &&
                (*(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) ^ local_38[0xd],
                local_3c == 0xf)))))) {
      *(byte *)(param_1 + 0x4e) = *(byte *)(param_1 + 0x4e) ^ local_38[0xe];
    }
    (*pcVar11)(local_48);
  }
  *(byte *)(param_1 + 0x4c) = *(byte *)(param_1 + 0x4c) ^ (byte)((param_4 & 0x1fffffff) >> 0x15);
  *(byte *)(param_1 + 0x4d) = *(byte *)(param_1 + 0x4d) ^ (byte)((param_4 & 0x1fffffff) >> 0xd);
  *(byte *)(param_1 + 0x4b) = *(byte *)(param_1 + 0x4b) ^ (byte)(param_4 >> 0x1d);
  *(byte *)(param_1 + 0x4e) = *(byte *)(param_1 + 0x4e) ^ (byte)((param_4 & 0x1fffffff) >> 5);
  *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) ^ (byte)(param_4 << 3);
  (*pcVar11)(local_48,param_1 + 0x60);
  uVar7 = *(undefined4 *)(param_1 + 0x44);
  uVar9 = *(undefined4 *)(param_1 + 0x48);
  uVar12 = *(undefined4 *)(param_1 + 0x4c);
  *param_2 = *local_48;
  param_2[1] = uVar7;
  param_2[2] = uVar9;
  param_2[3] = uVar12;
  return;
}
