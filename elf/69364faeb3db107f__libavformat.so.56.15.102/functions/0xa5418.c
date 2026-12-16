// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_r8、avio_rl24、avio_size、avio_seek、avio_skip，使用字符串 "unknown codec tag "，并访问全局量 LAB_000a5454，按多分支选择处理路径。
// 名称：FUN_000a5418
// 地址：0xa5418
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a5418(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  int local_48;
  int local_44;
  int local_40;

  puVar7 = *(ulonglong **)(param_1 + 0xc);
  iVar10 = *(int *)(param_3 + 8);
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  local_40 = 0;
  local_44 = -1;
  local_48 = 1;
  uVar1 = *puVar7;
LAB_000a5454:
  uVar11 = param_4;
  if (uVar1 == 0) {
    do {
      iVar3 = avio_r8(uVar6);
      if (iVar3 == 0) {
        return 0xdfb9b0bb;
      }
      uVar4 = avio_rl24(uVar6);
      uVar2 = (ulonglong)uVar4;
      *(uint *)puVar7 = uVar4;
      *(undefined4 *)((int)puVar7 + 4) = 0;
      if (uVar4 == 0) {
        if (*(int *)(*(int *)(param_1 + 0x10) + 0x58) == 0) {
          return 0xfffffffb;
        }
        lVar12 = avio_size(uVar6);
        lVar13 = avio_seek(uVar6,(int)((ulonglong)lVar12 >> 0x20),0,0,1);
        uVar2 = lVar12 - lVar13;
        *puVar7 = uVar2;
      }
      param_4 = uVar11 - 4;
      switch(iVar3) {
      case 1:
        goto switchD_000a54b8_caseD_1;
      case 2:
        uVar1 = uVar2;
        goto LAB_000a5454;
      default:
        avio_skip(uVar6);
        uVar2 = *puVar7;
        *puVar7 = 0;
        uVar11 = param_4 - (int)uVar2;
        break;
      case 8:
        param_4 = uVar11 - 8;
        iVar3 = avio_rl16(uVar6);
        avio_r8(uVar6);
        iVar8 = avio_r8(uVar6);
        local_40 = FUN_000ad2d8(256000000,iVar8 * (0x10000 - iVar3) + (0x10000 - iVar3));
        *puVar7 = 0;
        local_48 = iVar8 + 1;
        goto LAB_000a5454;
      case 9:
        if (*(int *)(iVar10 + 0x19c) == 0) {
          uVar5 = avio_rl32(uVar6);
          *(undefined4 *)(iVar10 + 0x19c) = uVar5;
          avpriv_set_pts_info(param_3,0x40,1,uVar5);
          uVar5 = avio_r8(uVar6);
          *(undefined4 *)(iVar10 + 0x318) = uVar5;
          uVar5 = avio_r8(uVar6);
          *(undefined4 *)(iVar10 + 0x1a0) = uVar5;
        }
        else {
          avio_skip(uVar6,iVar3 + -1,6,0);
        }
        param_4 = uVar11 - 0x10;
        local_44 = avio_rl16(uVar6);
        avio_skip(uVar6,local_44,4,0);
        iVar3 = (uint)*puVar7 - 0xc;
        iVar8 = *(int *)((int)puVar7 + 4) + -1 + (uint)(0xb < (uint)*puVar7);
        *(int *)puVar7 = iVar3;
        *(int *)((int)puVar7 + 4) = iVar8;
        uVar1 = CONCAT44(iVar8,iVar3);
        goto LAB_000a5454;
      }
    } while( true );
  }
  if (local_44 < 0) goto LAB_000a54ec;
  iVar3 = FUN_0009f228(&DAT_000cbdf0);
  if (*(int *)(iVar10 + 0x30) == 0) {
    *(int *)(iVar10 + 0x30) = iVar3;
LAB_000a568c:
    if (iVar3 == 0) {
      if (*(int *)(param_1 + 0x45c) == 0) {
        av_log(param_1,0x10,"unknown codec tag\n");
        return 0xffffffea;
      }
      av_log(param_1,0x18,"unknown codec tag\n");
    }
  }
  else if (iVar3 != *(int *)(iVar10 + 0x30)) {
    av_log(param_1,0x18,"Ignoring mid-stream change in audio codec\n");
    iVar3 = *(int *)(iVar10 + 0x30);
    goto LAB_000a568c;
  }
  uVar1 = *puVar7;
LAB_000a54ec:
  iVar3 = (int)(uVar1 >> 0x20);
  uVar11 = (uint)uVar1;
  if ((int)param_4 < 1) {
    param_4 = 0x800;
  }
  iVar8 = (int)param_4 >> 0x1f;
  *(int *)(iVar10 + 0x48) =
       *(int *)(iVar10 + 0x318) * *(int *)(iVar10 + 0x1a0) * *(int *)(iVar10 + 0x19c);
  if ((int)((iVar3 - iVar8) - (uint)(uVar11 < param_4)) < 0 !=
      (SBORROW4(iVar3,iVar8) != SBORROW4(iVar3 - iVar8,(uint)(uVar11 < param_4)))) {
    param_4 = uVar11;
  }
  *(uint *)puVar7 = uVar11 - param_4;
  *(uint *)((int)puVar7 + 4) = (iVar3 - ((int)param_4 >> 0x1f)) - (uint)(uVar11 < param_4);
  uVar6 = av_get_packet(uVar6,param_2);
  return uVar6;
switchD_000a54b8_caseD_1:
  if (*(int *)(iVar10 + 0x19c) == 0) {
    iVar8 = avio_r8(uVar6);
    if (local_40 == 0) {
      iVar8 = FUN_000ad2d8(1000000,0x100 - iVar8);
      *(int *)(iVar10 + 0x19c) = iVar8;
    }
    else {
      *(int *)(iVar10 + 0x19c) = local_40;
      iVar8 = local_40;
    }
    avpriv_set_pts_info(param_3,0x40,1,iVar8);
    *(int *)(iVar10 + 0x1a0) = local_48;
    uVar5 = av_get_bits_per_sample(*(undefined4 *)(iVar10 + 0x30));
    *(undefined4 *)(iVar10 + 0x318) = uVar5;
  }
  else {
    avio_skip(uVar6,iVar3 + -1,1,0);
  }
  param_4 = uVar11 - 6;
  local_44 = avio_r8(uVar6);
  iVar8 = (uint)*puVar7 - 2;
  iVar9 = *(int *)((int)puVar7 + 4) + -1 + (uint)(1 < (uint)*puVar7);
  uVar1 = CONCAT44(iVar9,iVar8);
  *(int *)puVar7 = iVar8;
  *(int *)((int)puVar7 + 4) = iVar9;
  local_48 = iVar3;
  goto LAB_000a5454;
}
