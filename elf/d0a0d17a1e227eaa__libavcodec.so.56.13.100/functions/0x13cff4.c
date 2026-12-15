// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0013d00c，根据条件分支处理。
// 名称：FUN_0013cff4
// 地址：0x13cff4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0013cff4(int param_1,int param_2,int param_3,uint param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_34;

  iVar5 = 0;
  uVar7 = param_4 ^ 3;
  iVar6 = 0;
  iVar8 = 0;
LAB_0013d00c:
  if (iVar6 < 0x10) {
    piVar3 = (int *)(param_3 + iVar6 * 4);
    goto LAB_0013d020;
  }
LAB_0013d168:
  if (0xf < iVar5) {
    return iVar8;
  }
  do {
    piVar3 = (int *)(param_3 + iVar5 * 4);
    do {
      if ((*piVar3 != 0) && ((uVar7 & *(uint *)(*piVar3 + 0x85c)) != 0)) {
        iVar2 = iVar6;
        if (iVar6 < 0x10) goto LAB_0013d054;
        iVar9 = iVar8;
        local_34 = iVar5;
        if (iVar5 < 0x10) goto LAB_0013d0da;
        goto LAB_0013d00c;
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar5 != 0x10);
    do {
      iVar2 = iVar6;
      if (0xf < iVar6) goto LAB_0013d168;
LAB_0013d054:
      if (param_2 <= iVar8) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","index < def_len","libavcodec/h264_refs.c",0x56)
        ;
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar1 = *(void **)(param_3 + iVar2 * 4);
      iVar9 = iVar8 + 1;
      *(int *)((int)pvVar1 + 0x638) = iVar2;
      iVar6 = iVar2 + 1;
      if ((param_4 & *(uint *)((int)pvVar1 + 0x85c)) != 0) {
        iVar8 = iVar8 * 0x878;
        pvVar1 = memcpy((void *)(param_1 + iVar8),pvVar1,0x878);
        *(void **)((int)pvVar1 + 0x40) = pvVar1;
        *(void **)((int)pvVar1 + 0x5e0) = pvVar1;
        if (param_4 != 3) {
          if (param_4 == 2) {
            iVar11 = *(int *)((int)pvVar1 + 0x20);
            iVar10 = *(int *)((int)pvVar1 + 0x24);
            *(int *)(param_1 + iVar8) = *(int *)(param_1 + iVar8) + iVar11;
            *(int *)((int)pvVar1 + 0x20) = iVar11 << 1;
            *(int *)((int)pvVar1 + 0x24) = iVar10 << 1;
            *(int *)((int)pvVar1 + 4) = *(int *)((int)pvVar1 + 4) + iVar10;
            iVar8 = *(int *)((int)pvVar1 + 0x2c);
            *(undefined4 *)((int)pvVar1 + 0x85c) = 2;
            *(int *)((int)pvVar1 + 8) = *(int *)((int)pvVar1 + 8) + *(int *)((int)pvVar1 + 0x28);
            *(int *)((int)pvVar1 + 0x28) = *(int *)((int)pvVar1 + 0x28) << 1;
            *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + iVar8;
          }
          else {
            *(uint *)((int)pvVar1 + 0x85c) = param_4;
            *(int *)((int)pvVar1 + 0x20) = *(int *)((int)pvVar1 + 0x20) << 1;
            *(int *)((int)pvVar1 + 0x24) = *(int *)((int)pvVar1 + 0x24) << 1;
            iVar8 = *(int *)((int)pvVar1 + 0x2c);
            *(int *)((int)pvVar1 + 0x28) = *(int *)((int)pvVar1 + 0x28) << 1;
          }
          *(int *)((int)pvVar1 + 0x2c) = iVar8 << 1;
          uVar4 = *(undefined4 *)((int)pvVar1 + ((param_4 == 2) + 0x188) * 4 + 4);
          *(int *)((int)pvVar1 + 0x638) = iVar2 * 2 + 1;
          *(undefined4 *)((int)pvVar1 + 0x62c) = uVar4;
        }
      }
      iVar8 = iVar9;
      local_34 = iVar5;
      if (0xf < iVar5) goto LAB_0013d00c;
LAB_0013d0da:
      if (param_2 <= iVar9) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","index < def_len","libavcodec/h264_refs.c",0x5b)
        ;
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar1 = *(void **)(param_3 + local_34 * 4);
      iVar8 = iVar9 + 1;
      *(int *)((int)pvVar1 + 0x638) = local_34;
      iVar5 = local_34 + 1;
      if ((uVar7 & *(uint *)((int)pvVar1 + 0x85c)) == 0) goto LAB_0013d00c;
      iVar9 = iVar9 * 0x878;
      pvVar1 = memcpy((void *)(param_1 + iVar9),pvVar1,0x878);
      *(void **)((int)pvVar1 + 0x40) = pvVar1;
      *(void **)((int)pvVar1 + 0x5e0) = pvVar1;
      if (param_4 == 0) goto LAB_0013d00c;
      if (param_4 == 1) {
        iVar11 = *(int *)((int)pvVar1 + 0x20);
        iVar2 = *(int *)((int)pvVar1 + 0x24);
        *(int *)(param_1 + iVar9) = *(int *)(param_1 + iVar9) + iVar11;
        *(int *)((int)pvVar1 + 0x20) = iVar11 << 1;
        *(undefined4 *)((int)pvVar1 + 0x85c) = 2;
        *(int *)((int)pvVar1 + 0x24) = iVar2 << 1;
        *(int *)((int)pvVar1 + 4) = *(int *)((int)pvVar1 + 4) + iVar2;
        iVar2 = *(int *)((int)pvVar1 + 0x2c);
        *(int *)((int)pvVar1 + 8) = *(int *)((int)pvVar1 + 0x28) + *(int *)((int)pvVar1 + 8);
        *(int *)((int)pvVar1 + 0x28) = *(int *)((int)pvVar1 + 0x28) << 1;
        *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + iVar2;
      }
      else {
        *(uint *)((int)pvVar1 + 0x85c) = uVar7;
        *(int *)((int)pvVar1 + 0x20) = *(int *)((int)pvVar1 + 0x20) << 1;
        *(int *)((int)pvVar1 + 0x24) = *(int *)((int)pvVar1 + 0x24) << 1;
        iVar2 = *(int *)((int)pvVar1 + 0x2c);
        *(int *)((int)pvVar1 + 0x28) = *(int *)((int)pvVar1 + 0x28) << 1;
      }
      *(int *)((int)pvVar1 + 0x2c) = iVar2 << 1;
      uVar4 = *(undefined4 *)((int)pvVar1 + ((param_4 == 1) + 0x188) * 4 + 4);
      *(int *)((int)pvVar1 + 0x638) = local_34 << 1;
      *(undefined4 *)((int)pvVar1 + 0x62c) = uVar4;
      if (0xf < iVar6) goto LAB_0013d168;
      piVar3 = (int *)(param_3 + iVar6 * 4);
LAB_0013d020:
      while( true ) {
        if ((*piVar3 != 0) && ((param_4 & *(uint *)(*piVar3 + 0x85c)) != 0)) break;
        iVar6 = iVar6 + 1;
        piVar3 = piVar3 + 1;
        if (iVar6 == 0x10) goto LAB_0013d168;
      }
    } while (0xf < iVar5);
  } while( true );
}
