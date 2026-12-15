// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_skip、avio_rl32、avio_rl24、avio_rl16、avio_r8，使用字符串 "Header claims %dbpp (!= 16). Ignoring "，并访问全局量 LAB_00067330，根据条件分支处理。
// 名称：FUN_000672ac
// 地址：0x672ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000672ac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong lVar11;

  puVar6 = *(undefined4 **)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  avio_skip(uVar7,param_2,3,0);
  uVar1 = avio_rl32(uVar7);
  *puVar6 = uVar1;
  uVar10 = avio_rl32(uVar7);
  puVar6[1] = (int)uVar10;
  avio_skip(uVar7,(int)((ulonglong)uVar10 >> 0x20),0x20,0);
  uVar1 = avio_rl24(uVar7);
  puVar6[2] = uVar1;
  uVar1 = avio_rl16(uVar7);
  puVar6[3] = uVar1;
  uVar1 = avio_rl24(uVar7);
  puVar6[4] = uVar1;
  uVar1 = avio_r8(uVar7);
  puVar6[5] = uVar1;
  uVar1 = avio_rl16(uVar7);
  puVar6[6] = uVar1;
  uVar1 = avio_rl16(uVar7);
  puVar6[7] = uVar1;
  uVar2 = avio_rl16(uVar7);
  puVar6[8] = uVar2;
  if (puVar6[5] == 0x10) {
    uVar4 = puVar6[6];
    if (uVar4 == 0) {
LAB_00067330:
      uVar9 = puVar6[7];
      if (uVar9 == 0) goto LAB_0006743a;
      uVar2 = puVar6[8];
      uVar10 = FUN_000ad060(uVar2 >> 1,uVar9);
      uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
      puVar6[6] = (int)uVar10;
      if (uVar2 >> 1 < uVar9) goto LAB_0006743a;
    }
    else if (puVar6[7] == 0) {
LAB_00067424:
      uVar2 = puVar6[8];
      uVar1 = FUN_000ad060(uVar2 >> 1);
      puVar6[7] = uVar1;
      if (uVar2 >> 1 < uVar4) goto LAB_0006743a;
    }
  }
  else {
    av_log(param_1,0x18,"Header claims %dbpp (!= 16). Ignoring\n");
    uVar4 = puVar6[6];
    puVar6[5] = 0x10;
    if (uVar4 == 0) goto LAB_00067330;
    if (puVar6[7] == 0) goto LAB_00067424;
    uVar2 = puVar6[8];
  }
  if (uVar2 != 0) {
    avio_skip(uVar7,uVar4,4,0);
    iVar3 = avio_rl16(uVar7);
    if (iVar3 == 0) {
      avpriv_request_sample(param_1,"MTV files without audio");
      return 0xbaa8beb0;
    }
    puVar6[10] = puVar6[8] + iVar3 * 0x200;
    uVar1 = FUN_000ad060((uint)puVar6[3] >> 2);
    puVar6[9] = uVar1;
    iVar3 = avformat_new_stream(param_1,0);
    if (iVar3 != 0) {
      avpriv_set_pts_info(iVar3,0x40,1,puVar6[9]);
      iVar8 = *(int *)(iVar3 + 8);
      uVar1 = puVar6[6];
      uVar5 = puVar6[7];
      *(undefined4 *)(iVar8 + 0x30) = 0xe;
      *(undefined4 *)(iVar8 + 0x78) = uVar1;
      *(undefined4 *)(iVar8 + 0x8c) = 0x2b;
      *(undefined4 *)(iVar8 + 0x7c) = uVar5;
      *(undefined4 *)(iVar8 + 8) = 0;
      uVar1 = av_strdup("BottomUp");
      iVar3 = *(int *)(iVar3 + 8);
      *(undefined4 *)(iVar8 + 0x60) = uVar1;
      *(undefined4 *)(iVar3 + 100) = 9;
      iVar3 = avformat_new_stream(param_1,0);
      if (iVar3 != 0) {
        avpriv_set_pts_info(iVar3,0x40,1,0xac44);
        iVar8 = *(int *)(iVar3 + 8);
        *(undefined4 *)(iVar8 + 0x48) = puVar6[3];
        *(char **)(iVar8 + 0x30) = "LIBAVCODEC_56";
        *(undefined4 *)(iVar8 + 8) = 1;
        *(undefined4 *)(iVar3 + 0xf4) = 1;
        lVar11 = avio_seek(uVar7,iVar8,0x200,0,0);
        if (lVar11 == 0x200) {
          return 0;
        }
        return 0xfffffffb;
      }
    }
    return 0xfffffff4;
  }
LAB_0006743a:
  av_log(param_1,0x10,
         "width or height or segment_size is invalid and I cannot calculate them from other information\n"
        );
  return 0xbebbb1b7;
}
