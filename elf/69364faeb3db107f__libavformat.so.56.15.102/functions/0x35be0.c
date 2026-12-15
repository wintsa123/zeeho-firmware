// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_r8、avio_rl16、avio_rl32、avio_feof、FUN_0009d104，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00035be0
// 地址：0x35be0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00035be0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;

  puVar6 = *(undefined4 **)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x10);
  if (puVar6[0x13] == 0) {
    uVar1 = avio_r8();
    puVar6[0xf] = uVar1;
    uVar1 = avio_r8(iVar7);
    puVar6[0xe] = uVar1;
    uVar1 = avio_rl16(iVar7);
    puVar6[0x10] = uVar1;
    uVar1 = avio_rl32(iVar7);
    puVar6[0x12] = uVar1;
    uVar1 = avio_rl32(iVar7);
    puVar6[0x11] = uVar1;
    iVar2 = avio_feof(iVar7);
    if ((iVar2 == 0) && (*(int *)(iVar7 + 0x4c) == 0)) {
      iVar2 = avio_rl32(iVar7);
      if (((iVar2 == -0x55aa55ab) && (-1 < (int)puVar6[0x12])) && (-1 < (int)puVar6[0x11])) {
        iVar2 = puVar6[0x10];
        iVar3 = (int)(short)iVar2;
        if (iVar3 < 0) {
          iVar2 = -iVar3;
          puVar6[0x10] = iVar2;
          iVar4 = 4;
        }
        else {
          iVar4 = 3;
        }
        iVar4 = FUN_0009d104(iVar7,iVar4 * iVar2 + puVar6[0x12]);
        iVar2 = av_new_packet(param_2,iVar4 + 4);
        if (-1 < iVar2) {
          uVar8 = puVar6[0xc];
          iVar2 = puVar6[0xd];
          uVar1 = *(undefined4 *)(param_2 + 0x18);
          *(undefined4 *)(param_2 + 0x20) = puVar6[1];
          puVar6[0xc] = uVar8 + 1;
          puVar6[0xd] = iVar2 + (uint)(0xfffffffe < uVar8);
          *(uint *)(param_2 + 8) = uVar8;
          *(int *)(param_2 + 0xc) = iVar2;
          *(bool *)uVar1 = iVar3 < 0;
          *(char *)(*(int *)(param_2 + 0x18) + 1) = (char)puVar6[0x10];
          *(char *)(*(int *)(param_2 + 0x18) + 2) = (char)((uint)puVar6[0x10] >> 8);
          *(char *)(*(int *)(param_2 + 0x18) + 3) = (char)puVar6[0xf];
          iVar2 = avio_read(iVar7,*(int *)(param_2 + 0x18) + 4,iVar4);
          if (iVar2 < 0) {
            av_free_packet(param_2);
          }
          else {
            if (iVar2 < iVar4) {
              av_shrink_packet(param_2,iVar2 + 4);
            }
            iVar2 = 0;
            puVar6[0x13] = puVar6[0x11];
          }
        }
      }
      else {
        iVar2 = -0x41444e49;
      }
    }
    else {
      iVar2 = -5;
    }
  }
  else {
    iVar2 = av_get_packet(iVar7);
    if (-1 < iVar2) {
      uVar5 = puVar6[10];
      iVar7 = puVar6[0xb];
      uVar8 = puVar6[0x13];
      uVar1 = *puVar6;
      if (uVar5 == 0 && iVar7 == 0) {
        uVar8 = uVar8 - 1;
      }
      *(uint *)(param_2 + 8) = uVar5;
      *(int *)(param_2 + 0xc) = iVar7;
      *(uint *)(param_2 + 0x30) = uVar8;
      *(undefined4 *)(param_2 + 0x20) = uVar1;
      puVar6[0x13] = 0;
      puVar6[10] = uVar5 + uVar8;
      puVar6[0xb] = iVar7 + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar5,uVar8);
      return 0;
    }
  }
  return iVar2;
}
