// 功能：内部函数：中止执行流程或报告断言失败；调用 VectorSignedToFloat、FUN_000ad8a4、FUN_000adc20、av_tree_find、av_log，使用字符串 "%llu-%llu %lld-%lld "，并访问全局量 LAB_00071690_1，根据条件分支处理。
// 名称：FUN_00071ca4
// 地址：0x71ca4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00071ca4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  bool bVar9;
  uint in_fpscr;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  uint local_80;
  uint uStack_7c;
  uint local_70;
  uint uStack_6c;
  undefined8 *local_68;
  undefined8 *local_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;

  local_60._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
  iVar3 = *(int *)(param_1 + 0xc);
  local_60._0_4_ = 0;
  dVar11 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x28),(byte)(in_fpscr >> 0x16) & 3);
  dVar10 = (double)VectorSignedToFloat(*(undefined4 *)(iVar6 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = (double)FUN_000ad8a4(param_3,param_4);
  dVar10 = (dVar11 / dVar10) * dVar12 * 1000000.0;
  local_50 = FUN_000adc20(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20));
  local_48 = 0;
  local_40 = 0;
  uStack_3c = 0x80000000;
  local_38 = 0;
  uStack_34 = 0x80000000;
  if ((*(uint *)(iVar3 + 0xecc) & 2) != 0) {
    return 0xffffffda;
  }
  local_68 = &local_48;
  local_64 = &local_48;
  if (*(int *)(iVar6 + 0x198) == 0) {
    av_tree_find(*(undefined4 *)(iVar3 + 0xeb0),&local_60,&LAB_00071690_1,&local_68);
    av_log(param_1,0x30,"%llu-%llu %lld-%lld\n",local_68,*local_68,*local_64,local_68[2],local_64[2]
          );
    lVar14 = FUN_0009ec1c(param_1,0xffffffff,(undefined4)local_50,local_50._4_4_,*local_68,*local_64
                          ,*local_64,local_68[2],local_64[2],1,&local_70,0x71a81);
    if (-1 < (int)(param_5 << 0x1f)) {
      local_60 = lVar14 + 0x10;
      local_64 = &local_48;
      av_tree_find(*(undefined4 *)(iVar3 + 0xeb0),&local_60,&LAB_000715a8_1,&local_68);
      lVar15 = FUN_0009ec1c(param_1,0xfffffffe,(undefined4)local_60,local_60._4_4_,
                            *(undefined4 *)local_68,*(undefined4 *)((int)local_68 + 4),*local_64,
                            *local_64,*(undefined4 *)(local_68 + 1),
                            *(undefined4 *)((int)local_68 + 0xc),*(undefined4 *)(local_64 + 1),
                            *(undefined4 *)((int)local_64 + 0xc),param_5,&local_70,0x71a81);
      if (-1 < lVar15) {
        lVar14 = lVar15;
      }
    }
    local_60 = lVar14;
    iVar6 = av_tree_find(*(undefined4 *)(iVar3 + 0xeb0),&local_60,&LAB_000715a8_1,0);
    if (iVar6 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_000c0658,"libavformat/nutdec.c",0x4a5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = *(uint *)(iVar6 + 0xc);
    local_80 = *(uint *)(iVar6 + 8) - 0xf;
    uStack_7c = (uVar4 - 1) + (uint)(0xe < *(uint *)(iVar6 + 8));
  }
  else {
    uVar13 = av_index_search_timestamp(iVar6,0x80000000,param_3,param_4,param_5);
    iVar5 = (int)uVar13;
    if (iVar5 < 0) {
      iVar5 = av_index_search_timestamp
                        (iVar6,(int)((ulonglong)uVar13 >> 0x20),param_3,param_4,param_5 ^ 1);
      if (iVar5 < 0) {
        return 0xffffffff;
      }
    }
    puVar1 = (uint *)(iVar5 * 0x18 + *(int *)(iVar6 + 0x198));
    local_70 = puVar1[2];
    uVar4 = puVar1[3];
    local_80 = *puVar1;
    uStack_7c = puVar1[1];
    uStack_6c = uVar4;
  }
  av_log(0,0x30,"SEEKTO: %lld\n",uVar4,local_80,uStack_7c);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  if (-1 < (int)uStack_7c) {
    avio_seek(uVar8,0,local_80,uStack_7c,0);
  }
LAB_00071da2:
  uVar4 = 0;
  uVar7 = 0;
LAB_00071dae:
  do {
    uVar13 = avio_feof(uVar8);
    while( true ) {
      uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        lVar14 = -1;
        goto LAB_00071e20;
      }
      uVar13 = avio_r8(uVar8);
      uVar7 = uVar7 << 8 | uVar4 >> 0x18 | (int)(uint)uVar13 >> 0x1f;
      uVar4 = uVar4 << 8 | (uint)uVar13;
      if (uVar7 >> 0x18 != 0x4e) goto LAB_00071dae;
      if (uVar7 == 0x4e4d7a56 && uVar4 == 0x1f5f04ad) goto LAB_00071da2;
      bVar9 = uVar7 < 0x4e4d7a57;
      if (uVar7 == 0x4e4d7a56) {
        bVar9 = uVar4 < 0x1f5f04ae;
      }
      if (bVar9) break;
      if ((uVar7 == 0x4e531140 && uVar4 == 0x5bf2f9db) ||
         (uVar7 == 0x4e58dd67 && uVar4 == 0x2f23e64e)) goto LAB_00071da2;
      uVar13 = avio_feof(uVar8);
    }
    if (uVar7 == 0x4e49ab68 && uVar4 == 0xb596ba78) goto LAB_00071da2;
    if (uVar7 == 0x4e4be4ad && uVar4 == 0xeeca4569) {
      lVar14 = avio_seek(uVar8,(int)((ulonglong)uVar13 >> 0x20),0,0,1);
      uVar2 = (undefined4)((ulonglong)lVar14 >> 0x20);
      lVar14 = lVar14 + -8;
LAB_00071e20:
      iVar6 = (int)((ulonglong)lVar14 >> 0x20);
      uVar4 = (uint)lVar14;
      avio_seek(*(undefined4 *)(param_1 + 0x10),uVar2,uVar4,iVar6,0);
      av_log(0,0x30,"SP: %lld\n");
      if ((int)((iVar6 - uStack_7c) - (uint)(uVar4 < local_80)) < 0 ==
          (SBORROW4(iVar6,uStack_7c) != SBORROW4(iVar6 - uStack_7c,(uint)(uVar4 < local_80)))) {
        iVar5 = uStack_7c + (0xfffffff0 < local_80);
        bVar9 = local_80 + 0xf < uVar4;
        uStack_7c = (iVar5 - iVar6) - (uint)bVar9;
        if ((int)uStack_7c < 0 == (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)bVar9)))
        goto LAB_00071e58;
      }
      av_log(0,0x10,"no syncpoint at backptr pos\n",uStack_7c,lVar14);
LAB_00071e58:
      if (*(int *)(param_1 + 0x18) == 0) {
        return 0;
      }
      iVar6 = *(int *)(iVar3 + 0xe90);
      iVar3 = *(int *)(param_1 + 0x18) * 0x28 + iVar6;
      do {
        *(undefined4 *)(iVar6 + 4) = 1;
        iVar6 = iVar6 + 0x28;
      } while (iVar3 != iVar6);
      return 0;
    }
  } while( true );
}
