// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、memcpy，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0013d280，根据条件分支处理。
// 名称：FUN_0013d268
// 地址：0x13d268
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0013d268(int param_1,int param_2,int param_3,uint param_4)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;

  iVar6 = 0;
  uVar8 = param_4 ^ 3;
  iVar7 = 0;
  iVar9 = 0;
LAB_0013d280:
  if (iVar7 < param_3) {
    piVar3 = (int *)(param_2 + iVar7 * 4);
    goto LAB_0013d294;
  }
LAB_0013d3f4:
  if (param_3 <= iVar6) {
    return iVar9;
  }
LAB_0013d2a8:
  do {
    piVar3 = (int *)(param_2 + iVar6 * 4);
    do {
      if ((*piVar3 != 0) && ((uVar8 & *(uint *)(*piVar3 + 0x85c)) != 0)) {
        if (iVar7 < param_3) goto LAB_0013d2ca;
        iVar10 = iVar9;
        if (iVar6 < param_3) goto LAB_0013d358;
        goto LAB_0013d280;
      }
      iVar6 = iVar6 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar6 < param_3);
    do {
      if (param_3 <= iVar7) goto LAB_0013d3f4;
LAB_0013d2ca:
      if (0x1f < iVar9) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","index < def_len","libavcodec/h264_refs.c",0x56)
        ;
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar1 = *(void **)(param_2 + iVar7 * 4);
      iVar10 = iVar9 + 1;
      iVar7 = iVar7 + 1;
      iVar5 = *(int *)((int)pvVar1 + 0x630);
      *(int *)((int)pvVar1 + 0x638) = iVar5;
      if ((param_4 & *(uint *)((int)pvVar1 + 0x85c)) != 0) {
        iVar9 = iVar9 * 0x878;
        pvVar1 = memcpy((void *)(param_1 + iVar9),pvVar1,0x878);
        *(void **)((int)pvVar1 + 0x40) = pvVar1;
        *(void **)((int)pvVar1 + 0x5e0) = pvVar1;
        if (param_4 != 3) {
          if (param_4 == 2) {
            iVar2 = *(int *)((int)pvVar1 + 0x20);
            iVar11 = *(int *)((int)pvVar1 + 0x24);
            *(int *)(param_1 + iVar9) = *(int *)(param_1 + iVar9) + iVar2;
            *(int *)((int)pvVar1 + 0x20) = iVar2 << 1;
            *(int *)((int)pvVar1 + 0x24) = iVar11 << 1;
            *(int *)((int)pvVar1 + 4) = *(int *)((int)pvVar1 + 4) + iVar11;
            iVar9 = *(int *)((int)pvVar1 + 0x2c);
            *(undefined4 *)((int)pvVar1 + 0x85c) = 2;
            *(int *)((int)pvVar1 + 8) = *(int *)((int)pvVar1 + 8) + *(int *)((int)pvVar1 + 0x28);
            *(int *)((int)pvVar1 + 0x28) = *(int *)((int)pvVar1 + 0x28) << 1;
            *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + iVar9;
          }
          else {
            *(uint *)((int)pvVar1 + 0x85c) = param_4;
            *(int *)((int)pvVar1 + 0x20) = *(int *)((int)pvVar1 + 0x20) << 1;
            *(int *)((int)pvVar1 + 0x24) = *(int *)((int)pvVar1 + 0x24) << 1;
            iVar9 = *(int *)((int)pvVar1 + 0x2c);
            *(int *)((int)pvVar1 + 0x28) = *(int *)((int)pvVar1 + 0x28) << 1;
          }
          *(int *)((int)pvVar1 + 0x2c) = iVar9 << 1;
          uVar4 = *(undefined4 *)((int)pvVar1 + ((param_4 == 2) + 0x188) * 4 + 4);
          *(int *)((int)pvVar1 + 0x638) = iVar5 * 2 + 1;
          *(undefined4 *)((int)pvVar1 + 0x62c) = uVar4;
        }
      }
      iVar9 = iVar10;
      if (param_3 <= iVar6) goto LAB_0013d280;
LAB_0013d358:
      if (0x1f < iVar10) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","index < def_len","libavcodec/h264_refs.c",0x5b)
        ;
                    /* WARNING: Subroutine does not return */
        abort();
      }
      pvVar1 = *(void **)(param_2 + iVar6 * 4);
      iVar9 = iVar10 + 1;
      iVar6 = iVar6 + 1;
      iVar5 = *(int *)((int)pvVar1 + 0x630);
      *(int *)((int)pvVar1 + 0x638) = iVar5;
      if ((uVar8 & *(uint *)((int)pvVar1 + 0x85c)) == 0) goto LAB_0013d280;
      iVar10 = iVar10 * 0x878;
      pvVar1 = memcpy((void *)(param_1 + iVar10),pvVar1,0x878);
      *(void **)((int)pvVar1 + 0x40) = pvVar1;
      *(void **)((int)pvVar1 + 0x5e0) = pvVar1;
      if (param_4 == 0) goto LAB_0013d280;
      if (param_4 == 1) {
        iVar11 = *(int *)((int)pvVar1 + 0x20);
        iVar2 = *(int *)((int)pvVar1 + 0x24);
        *(int *)(param_1 + iVar10) = *(int *)(param_1 + iVar10) + iVar11;
        *(int *)((int)pvVar1 + 0x20) = iVar11 << 1;
        *(undefined4 *)((int)pvVar1 + 0x85c) = 2;
        *(int *)((int)pvVar1 + 0x24) = iVar2 << 1;
        *(int *)((int)pvVar1 + 4) = *(int *)((int)pvVar1 + 4) + iVar2;
        iVar10 = *(int *)((int)pvVar1 + 0x2c);
        *(int *)((int)pvVar1 + 8) = *(int *)((int)pvVar1 + 0x28) + *(int *)((int)pvVar1 + 8);
        *(int *)((int)pvVar1 + 0x28) = *(int *)((int)pvVar1 + 0x28) << 1;
        *(int *)((int)pvVar1 + 0xc) = *(int *)((int)pvVar1 + 0xc) + iVar10;
      }
      else {
        *(uint *)((int)pvVar1 + 0x85c) = uVar8;
        *(int *)((int)pvVar1 + 0x20) = *(int *)((int)pvVar1 + 0x20) << 1;
        *(int *)((int)pvVar1 + 0x24) = *(int *)((int)pvVar1 + 0x24) << 1;
        iVar10 = *(int *)((int)pvVar1 + 0x2c);
        *(int *)((int)pvVar1 + 0x28) = *(int *)((int)pvVar1 + 0x28) << 1;
      }
      *(int *)((int)pvVar1 + 0x2c) = iVar10 << 1;
      uVar4 = *(undefined4 *)((int)pvVar1 + ((param_4 == 1) + 0x188) * 4 + 4);
      *(int *)((int)pvVar1 + 0x638) = iVar5 << 1;
      *(undefined4 *)((int)pvVar1 + 0x62c) = uVar4;
      if (param_3 <= iVar7) goto LAB_0013d3f4;
      piVar3 = (int *)(param_2 + iVar7 * 4);
LAB_0013d294:
      while( true ) {
        if ((*piVar3 != 0) && ((param_4 & *(uint *)(*piVar3 + 0x85c)) != 0)) break;
        iVar7 = iVar7 + 1;
        piVar3 = piVar3 + 1;
        if (iVar7 == param_3) {
          if (iVar6 < iVar7) goto LAB_0013d2a8;
          goto LAB_0013d280;
        }
      }
    } while (param_3 <= iVar6);
  } while( true );
}
