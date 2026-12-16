// 功能：内部函数：中止执行流程或报告断言失败；调用 VectorSignedToFloat、FUN_0007cfc4、VectorUnsignedToFloat、sin、av_log，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000410aa，根据条件分支处理。
// 名称：FUN_00040ff8
// 地址：0x40ff8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00040ff8(int param_1,int param_2,double *param_3,uint param_4)

{
  uint uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  double in_d0;
  double in_d1;
  double in_d2;
  double dVar4;
  double dVar5;
  double dVar6;

  dVar5 = (double)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = (in_d2 / 3.141592653589793) * 0.5 * dVar5 + 0.5;
  if (param_4 != 0) {
    iVar3 = (uint)(0.0 < dVar4) * (int)(longlong)dVar4;
    iVar2 = iVar3 + param_4;
    do {
      while( true ) {
        FUN_0007cfc4(iVar3,param_4);
        if (param_1 == 0) {
          dVar4 = (double)VectorUnsignedToFloat(extraout_r1,(byte)(in_fpscr >> 0x16) & 3);
          dVar4 = sin((dVar4 / dVar5 + dVar4 / dVar5) * 3.141592653589793);
          dVar4 = (dVar4 + 1.0) * 0.5;
        }
        else {
          if (param_1 != 1) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/generate_wave_table.c",0x31
                  );
                    /* WARNING: Subroutine does not return */
            abort();
          }
          dVar4 = (double)VectorUnsignedToFloat(extraout_r1,(byte)(in_fpscr >> 0x16) & 3);
          dVar4 = (dVar4 + dVar4) / dVar5;
          uVar1 = FUN_0007cd68(extraout_r1 << 2,param_4);
          if (uVar1 < 3) {
            if ((uint)(extraout_r1 << 2) < param_4) {
              dVar4 = dVar4 + 0.5;
            }
            else {
              dVar4 = 1.5 - dVar4;
            }
          }
          else if (uVar1 == 3) {
            dVar4 = dVar4 - 1.5;
          }
        }
        dVar4 = in_d0 + (in_d1 - in_d0) * dVar4;
        if (param_2 != 3) break;
        *(float *)param_3 = (float)dVar4;
        param_3 = (double *)((int)param_3 + 4);
LAB_000410aa:
        iVar3 = iVar3 + 1;
        if (iVar2 == iVar3) {
          return;
        }
      }
      if (param_2 == 4) {
        *param_3 = dVar4;
        param_3 = param_3 + 1;
        goto LAB_000410aa;
      }
      in_fpscr = in_fpscr & 0xfffffff;
      if (0.0 <= dVar4) {
        dVar6 = 0.5;
      }
      else {
        dVar6 = -0.5;
      }
      if (param_2 == 1) {
        *(short *)param_3 = (short)(longlong)(dVar6 + dVar4);
        param_3 = (double *)((int)param_3 + 2);
        goto LAB_000410aa;
      }
      if (param_2 != 2) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavfilter/generate_wave_table.c",0x4f);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar3 = iVar3 + 1;
      *(float *)param_3 = (float)(longlong)(dVar6 + dVar4);
      param_3 = (double *)((int)param_3 + 4);
    } while (iVar2 != iVar3);
  }
  return;
}
