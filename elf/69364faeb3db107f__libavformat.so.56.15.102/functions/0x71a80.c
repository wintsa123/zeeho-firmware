// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、read_timestamp、avio_seek、avio_feof、avio_r8，使用字符串 "read_timestamp(X,%d,%lld,%lld) "，并访问全局量 LAB_00071ab8，根据条件分支处理。
// 名称：FUN_00071a80
// 地址：0x71a80
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00071a80(int param_1,int param_2,longlong *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  longlong lVar9;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar6 = *(int *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  av_log(param_1,0x30,"read_timestamp(X,%d,%lld,%lld)\n",param_2,(int)*param_3,
         *(undefined4 *)((int)param_3 + 4),param_5,param_6);
  lVar1 = *param_3;
LAB_00071ab8:
  if (-1 < lVar1) {
    avio_seek(uVar7,0,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0);
  }
LAB_00071ade:
  uVar4 = 0;
  uVar5 = 0;
LAB_00071ae2:
  do {
    iVar2 = avio_feof(uVar7);
    while( true ) {
      if (iVar2 != 0) goto LAB_00071c20;
      uVar3 = avio_r8(uVar7);
      uVar5 = uVar5 << 8 | uVar4 >> 0x18 | (int)uVar3 >> 0x1f;
      uVar4 = uVar4 << 8 | uVar3;
      if (uVar5 >> 0x18 != 0x4e) goto LAB_00071ae2;
      if (uVar5 == 0x4e4d7a56 && uVar4 == 0x1f5f04ad) goto LAB_00071ade;
      bVar8 = uVar5 < 0x4e4d7a57;
      if (uVar5 == 0x4e4d7a56) {
        bVar8 = uVar4 < 0x1f5f04ae;
      }
      if (bVar8) break;
      if ((uVar5 == 0x4e531140 && uVar4 == 0x5bf2f9db) ||
         (uVar5 == 0x4e58dd67 && uVar4 == 0x2f23e64e)) goto LAB_00071ade;
      iVar2 = avio_feof(uVar7);
    }
    if (uVar5 == 0x4e49ab68 && uVar4 == 0xb596ba78) goto LAB_00071ade;
    if (uVar5 == 0x4e4be4ad && uVar4 == 0xeeca4569) {
      lVar9 = avio_seek(uVar7,1,0,0,1);
      lVar1 = lVar9 + -7;
      if ((int)((ulonglong)lVar1 >> 0x20) < (int)(uint)((int)lVar1 == 0)) {
LAB_00071c20:
        av_log(param_1,0x10,"read_timestamp failed.\n");
        local_30 = 0;
      }
      else {
        iVar2 = FUN_000717e8(iVar6,&local_38,&local_30);
        if (iVar2 < 0) goto LAB_00071ab8;
        *param_3 = lVar9 + -8;
        if (lVar9 + -8 != *(longlong *)(iVar6 + 0xea0)) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","nut->last_syncpoint_pos == *pos_arg",
                 "libavformat/nutdec.c",0x468);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar7 = local_30;
        av_log(param_1,0x30,"return %lld %lld\n",uStack_34,local_38,uStack_34,local_30,uStack_2c);
        if (param_2 != -2) {
          if (param_2 != -1) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","stream_index == -1","libavformat/nutdec.c",
                   0x46d,uVar7,uStack_2c);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          local_30 = local_38;
        }
      }
      return local_30;
    }
  } while( true );
}
