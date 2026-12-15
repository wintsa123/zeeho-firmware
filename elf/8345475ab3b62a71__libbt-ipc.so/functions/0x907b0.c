// 功能：计算 VAD 的 6 个子带对数能量特征：分帧滤波后逐带汇总。
// 名称：WebRtcVad_CalculateFeatures
// 地址：0x907b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WebRtcVad_CalculateFeatures(VadInstT_*, short const*, int, short*) */

int WebRtcVad_CalculateFeatures(VadInstT_ *param_1,short *param_2,int param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar6;
  int iVar5;
  int iVar7;
  short sVar8;
  short local_2fa;
  undefined1 auStack_2f8 [120];
  short local_280;
  short local_27e;
  short local_27c;
  short local_27a;
  short local_278;
  short local_276;
  short local_274;
  short local_272;
  short local_270;
  short local_26e;
  short local_26c;
  short local_26a;
  short local_268;
  short local_266;
  short local_264;
  short local_208;
  short local_206;
  short local_204;
  short local_202;
  short local_200;
  short local_1fe;
  short local_1fc;
  short local_1fa;
  short local_1f8;
  short local_1f6;
  short local_1f4;
  short local_1f2;
  short local_1f0;
  short local_1ee;
  undefined2 local_1ec;
  undefined1 auStack_118 [244];

  local_2fa = 0;
  if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data_length >= 0",
                  "../../blueware/lib_aud_plugin/webrtc/common_audio/vad/vad_filterbank.c",0x10a,
                  "int16_t WebRtcVad_CalculateFeatures(VadInstT*, const int16_t*, int, int16_t*)");
  }
  if (0xf0 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("data_length <= 240",
                  "../../blueware/lib_aud_plugin/webrtc/common_audio/vad/vad_filterbank.c",0x10b,
                  "int16_t WebRtcVad_CalculateFeatures(VadInstT*, const int16_t*, int, int16_t*)");
  }
  iVar5 = param_3 >> 2;
  FUN_0009053c(param_2,param_3,param_1 + 0x2a8,param_1 + 0x2b2,&local_208,auStack_118);
  FUN_0009053c(&local_208,param_3 >> 1,param_1 + 0x2aa,param_1 + 0x2b4,auStack_2f8,&local_280);
  iVar7 = param_3 >> 4;
  FUN_000906d8(auStack_2f8,iVar5,0xb0,&local_2fa,param_4 + 5);
  FUN_000906d8(&local_280,iVar5,0xb0,&local_2fa,param_4 + 4);
  FUN_0009053c(auStack_118,param_3 >> 1,param_1 + 0x2ac,param_1 + 0x2b6,auStack_2f8,&local_280);
  FUN_000906d8(auStack_2f8,iVar5,0xb0,&local_2fa,param_4 + 3);
  FUN_0009053c(&local_280,iVar5,param_1 + 0x2ae,param_1 + 0x2b8,&local_208,auStack_118);
  FUN_000906d8(&local_208,param_3 >> 3,0x110,&local_2fa,param_4 + 2);
  FUN_0009053c(auStack_118,param_3 >> 3,param_1 + 0x2b0,param_1 + 0x2ba,auStack_2f8,&local_280);
  FUN_000906d8(auStack_2f8,iVar7,0x170,&local_2fa,param_4 + 1);
  if (iVar7 == 0) goto LAB_00090bca;
  sVar2 = *(short *)(param_1 + 700);
  sVar1 = *(short *)(param_1 + 0x2c0);
  iVar5 = (*(short *)(param_1 + 0x2be) * 0x19e7 + sVar2 * -0x33ce + local_280 * 0x19e7 +
           sVar1 * 0x1e4c + *(short *)(param_1 + 0x2c2) * -0x15f4) * 4;
  iVar6 = iVar5 >> 0x10;
  local_208 = (short)((uint)iVar5 >> 0x10);
  iVar5 = (int)sVar1;
  iVar3 = iVar6;
  sVar8 = local_280;
  if (iVar7 != 1) {
    iVar5 = (sVar2 * 0x19e7 + local_280 * -0x33ce + local_27e * 0x19e7 + local_208 * 0x1e4c +
            sVar1 * -0x15f4) * 4;
    iVar3 = iVar5 >> 0x10;
    local_206 = (short)((uint)iVar5 >> 0x10);
    if (iVar7 == 2) {
      iVar5 = iVar6;
      sVar8 = local_27e;
      sVar2 = local_280;
    }
    else {
      iVar5 = (local_280 * 0x19e7 + local_27e * -0x33ce + local_27c * 0x19e7 + local_206 * 0x1e4c +
              iVar6 * -0x15f4) * 4;
      iVar6 = iVar5 >> 0x10;
      local_204 = (short)((uint)iVar5 >> 0x10);
      if (iVar7 == 3) {
        iVar5 = iVar3;
        iVar3 = iVar6;
        sVar8 = local_27c;
        sVar2 = local_27e;
      }
      else {
        iVar5 = (local_27e * 0x19e7 + local_27c * -0x33ce + local_27a * 0x19e7 + local_204 * 0x1e4c
                + iVar3 * -0x15f4) * 4;
        iVar4 = iVar5 >> 0x10;
        local_202 = (short)((uint)iVar5 >> 0x10);
        sVar2 = local_27c;
        sVar8 = local_27a;
        if (iVar7 == 4) {
LAB_00090bea:
          iVar5 = iVar6;
          iVar3 = iVar4;
        }
        else {
          iVar5 = (local_27c * 0x19e7 + local_27a * -0x33ce + local_278 * 0x19e7 +
                   local_202 * 0x1e4c + iVar6 * -0x15f4) * 4;
          iVar6 = iVar5 >> 0x10;
          local_200 = (short)((uint)iVar5 >> 0x10);
          iVar5 = iVar4;
          iVar3 = iVar6;
          sVar8 = local_278;
          sVar2 = local_27a;
          if (iVar7 != 5) {
            iVar5 = (local_278 * -0x33ce + local_276 * 0x19e7 + local_27a * 0x19e7 +
                     local_200 * 0x1e4c + iVar4 * -0x15f4) * 4;
            iVar4 = iVar5 >> 0x10;
            local_1fe = (short)((uint)iVar5 >> 0x10);
            sVar2 = local_278;
            sVar8 = local_276;
            if (iVar7 == 6) goto LAB_00090bea;
            iVar5 = (local_276 * -0x33ce + local_274 * 0x19e7 + local_278 * 0x19e7 +
                     local_1fe * 0x1e4c + iVar6 * -0x15f4) * 4;
            iVar6 = iVar5 >> 0x10;
            local_1fc = (short)((uint)iVar5 >> 0x10);
            iVar5 = iVar4;
            iVar3 = iVar6;
            sVar8 = local_274;
            sVar2 = local_276;
            if (iVar7 != 7) {
              iVar5 = (local_276 * 0x19e7 + local_274 * -0x33ce + local_272 * 0x19e7 +
                       local_1fc * 0x1e4c + iVar4 * -0x15f4) * 4;
              iVar4 = iVar5 >> 0x10;
              local_1fa = (short)((uint)iVar5 >> 0x10);
              sVar2 = local_274;
              sVar8 = local_272;
              if (iVar7 == 8) goto LAB_00090bea;
              iVar5 = (local_274 * 0x19e7 + local_272 * -0x33ce + local_270 * 0x19e7 +
                       local_1fa * 0x1e4c + iVar6 * -0x15f4) * 4;
              iVar6 = iVar5 >> 0x10;
              local_1f8 = (short)((uint)iVar5 >> 0x10);
              iVar5 = iVar4;
              iVar3 = iVar6;
              sVar8 = local_270;
              sVar2 = local_272;
              if (iVar7 != 9) {
                iVar5 = (local_272 * 0x19e7 + local_270 * -0x33ce + local_26e * 0x19e7 +
                         local_1f8 * 0x1e4c + iVar4 * -0x15f4) * 4;
                iVar4 = iVar5 >> 0x10;
                local_1f6 = (short)((uint)iVar5 >> 0x10);
                sVar2 = local_270;
                sVar8 = local_26e;
                if (iVar7 == 10) goto LAB_00090bea;
                iVar5 = (local_270 * 0x19e7 + local_26e * -0x33ce + local_26c * 0x19e7 +
                         local_1f6 * 0x1e4c + iVar6 * -0x15f4) * 4;
                iVar6 = iVar5 >> 0x10;
                local_1f4 = (short)((uint)iVar5 >> 0x10);
                iVar5 = iVar4;
                iVar3 = iVar6;
                sVar8 = local_26c;
                sVar2 = local_26e;
                if (iVar7 != 0xb) {
                  iVar5 = (local_26c * -0x33ce + local_26a * 0x19e7 + local_26e * 0x19e7 +
                           local_1f4 * 0x1e4c + iVar4 * -0x15f4) * 4;
                  iVar4 = iVar5 >> 0x10;
                  local_1f2 = (short)((uint)iVar5 >> 0x10);
                  sVar2 = local_26c;
                  sVar8 = local_26a;
                  if (iVar7 == 0xc) goto LAB_00090bea;
                  iVar5 = (local_26a * -0x33ce + local_268 * 0x19e7 + local_26c * 0x19e7 +
                           local_1f2 * 0x1e4c + iVar6 * -0x15f4) * 4;
                  iVar6 = iVar5 >> 0x10;
                  local_1f0 = (short)((uint)iVar5 >> 0x10);
                  iVar5 = iVar4;
                  iVar3 = iVar6;
                  sVar8 = local_268;
                  sVar2 = local_26a;
                  if (iVar7 != 0xd) {
                    iVar5 = (local_266 * 0x19e7 + local_268 * -0x33ce + local_26a * 0x19e7 +
                             local_1f0 * 0x1e4c + iVar4 * -0x15f4) * 4;
                    iVar4 = iVar5 >> 0x10;
                    local_1ee = (short)((uint)iVar5 >> 0x10);
                    sVar2 = local_268;
                    sVar8 = local_266;
                    if (iVar7 == 0xe) goto LAB_00090bea;
                    iVar3 = (local_268 * 0x19e7 + local_264 * 0x19e7 + local_266 * -0x33ce +
                             local_1ee * 0x1e4c + iVar6 * -0x15f4) * 4;
                    local_1ec = (undefined2)((uint)iVar3 >> 0x10);
                    iVar5 = iVar4;
                    iVar3 = iVar3 >> 0x10;
                    sVar8 = local_264;
                    sVar2 = local_266;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(ulonglong *)(param_1 + 700) =
       CONCAT26((short)iVar5,CONCAT24((short)iVar3,CONCAT22(sVar2,sVar8)));
LAB_00090bca:
  FUN_000906d8(&local_208,iVar7,0x170,&local_2fa,param_4);
  return (int)local_2fa;
}
