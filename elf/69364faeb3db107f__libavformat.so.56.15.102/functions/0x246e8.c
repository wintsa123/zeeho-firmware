// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_skip、avio_rl16、avio_rl32、avformat_new_stream、avio_r8，使用字符串 "Invalid header element"，并访问全局量 LAB_000248b2，根据条件分支处理。
// 名称：FUN_000246e8
// 地址：0x246e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000246e8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;

  puVar8 = *(undefined4 **)(param_1 + 0xc);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar6,param_2,4,0);
  iVar1 = avio_rl16(uVar6);
  if (iVar1 == 0x100) {
    uVar2 = avio_rl16(uVar6);
    *puVar8 = uVar2;
    uVar9 = avio_rl32(uVar6);
    puVar8[1] = (int)uVar9;
    avio_skip(uVar6,(int)((ulonglong)uVar9 >> 0x20),2,0);
    uVar2 = avio_rl16(uVar6);
    puVar8[2] = uVar2;
    iVar1 = avio_rl32(uVar6);
    if (iVar1 == 0x4d494e41) {
      iVar1 = avformat_new_stream(param_1,0);
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar3 + 0x30) = 0x87;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar3 + 0x34) = 0;
        uVar2 = avio_rl16(uVar6);
        *(undefined4 *)(*(int *)(iVar1 + 8) + 0x78) = uVar2;
        uVar2 = avio_rl16(uVar6);
        *(undefined4 *)(*(int *)(iVar1 + 8) + 0x7c) = uVar2;
        uVar9 = avio_r8(uVar6);
        if ((int)uVar9 != 0) {
LAB_000248b2:
          avpriv_request_sample(param_1,"Invalid header element");
          return -0x45574150;
        }
        avio_skip(uVar6,(int)((ulonglong)uVar9 >> 0x20),1,0);
        uVar9 = avio_r8(uVar6);
        if ((int)uVar9 != 0) {
          if (puVar8[1] == 1) {
            iVar3 = 0;
          }
          else {
            iVar3 = puVar8[1] + -1;
          }
          puVar8[1] = iVar3;
        }
        avio_skip(uVar6,(int)((ulonglong)uVar9 >> 0x20),1,0);
        iVar3 = avio_r8(uVar6);
        if (iVar3 != 0) goto LAB_000248b2;
        uVar9 = avio_r8(uVar6);
        if ((int)uVar9 != 1) goto LAB_000248b2;
        avio_skip(uVar6,(int)((ulonglong)uVar9 >> 0x20),1,0);
        uVar9 = avio_r8(uVar6);
        if ((int)uVar9 != 1) goto LAB_000248b2;
        avio_skip(uVar6,(int)((ulonglong)uVar9 >> 0x20),0x20,0);
        uVar2 = avio_rl32(uVar6);
        *(undefined4 *)(iVar1 + 0x44) = 0;
        *(undefined4 *)(iVar1 + 0x40) = uVar2;
        uVar2 = avio_rl16(uVar6);
        avpriv_set_pts_info(iVar1,0x40,1,uVar2);
        avio_skip(uVar6,extraout_r1,0x3a,0);
        iVar7 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar7 + 100) = 0x480;
        uVar2 = av_mallocz(0x4a0);
        iVar3 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar7 + 0x60) = uVar2;
        iVar1 = *(int *)(iVar3 + 0x60);
        if (iVar1 != 0) {
          uVar9 = avio_read(uVar6,iVar1,*(undefined4 *)(iVar3 + 100));
          if ((int)uVar9 < 0) {
            return (int)uVar9;
          }
          iVar1 = avio_seek(uVar6,(int)((ulonglong)uVar9 >> 0x20),puVar8[2],(int)puVar8[2] >> 0x1f,0
                           );
          if (iVar1 < 0) {
            return iVar1;
          }
          puVar4 = puVar8;
          do {
            puVar5 = puVar4 + 3;
            uVar2 = avio_rl16(uVar6);
            *puVar5 = uVar2;
            uVar2 = avio_rl16(uVar6);
            puVar4[4] = uVar2;
            uVar2 = avio_rl16(uVar6);
            puVar4[5] = uVar2;
            puVar4 = puVar5;
          } while (puVar8 + 0x300 != puVar5);
          if (puVar8[1] == 0) {
            puVar8[0x303] = 0xdfb9b0bb;
            return -0x20464f45;
          }
          iVar1 = 0;
          puVar4 = puVar8;
          while (((puVar4[4] == 0 || (0 < (int)puVar4[3])) || (puVar4[3] + puVar4[4] == 0))) {
            iVar1 = iVar1 + 1;
            puVar4 = puVar4 + 3;
            if (iVar1 == 0x100) {
              puVar8[0x303] = 0xbebbb1b7;
              return -0x41444e49;
            }
          }
          puVar8[0x303] = iVar1;
          puVar8[0x304] = 0xffffffff;
          return 0;
        }
      }
      iVar1 = -0xc;
    }
    else {
      iVar1 = -0x41444e49;
    }
  }
  else {
    avpriv_request_sample(param_1,"max_pages != 256");
    iVar1 = -0x45574150;
  }
  return iVar1;
}
