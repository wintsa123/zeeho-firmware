// 功能：读取 AEC 回声统计快照：把核心中的 ERL、ERLE、NLP 统计结构逐字段复制到三个输出对象。
// 名称：WebRtcAec_GetEchoStats
// 地址：0x84cd8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_GetEchoStats(AecCore*, Stats*, Stats*, Stats*) */

void WebRtcAec_GetEchoStats(AecCore *param_1,Stats *param_2,Stats *param_3,Stats *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_2 == (Stats *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("erl != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x2e7,"void WebRtcAec_GetEchoStats(AecCore*, Stats*, Stats*, Stats*)");
  }
  if (param_3 == (Stats *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("erle != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x2e8,"void WebRtcAec_GetEchoStats(AecCore*, Stats*, Stats*, Stats*)");
  }
  if (param_4 == (Stats *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("a_nlp != NULL",
                  "../../blueware/lib_aud_plugin/webrtc/modules/audio_processing/aec/aec_core.c",
                  0x2e9,"void WebRtcAec_GetEchoStats(AecCore*, Stats*, Stats*, Stats*)");
  }
  uVar1 = *(undefined4 *)(param_1 + 0xd72c);
  uVar2 = *(undefined4 *)(param_1 + 0xd730);
  uVar3 = *(undefined4 *)(param_1 + 0xd734);
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0xd728);
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xd73c);
  uVar2 = *(undefined4 *)(param_1 + 0xd740);
  uVar3 = *(undefined4 *)(param_1 + 0xd744);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xd738);
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  *(undefined4 *)(param_2 + 0x1c) = uVar3;
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0xd748);
  uVar1 = *(undefined4 *)(param_1 + 0xd750);
  uVar2 = *(undefined4 *)(param_1 + 0xd754);
  uVar3 = *(undefined4 *)(param_1 + 0xd758);
  *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0xd74c);
  *(undefined4 *)(param_3 + 4) = uVar1;
  *(undefined4 *)(param_3 + 8) = uVar2;
  *(undefined4 *)(param_3 + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xd760);
  uVar2 = *(undefined4 *)(param_1 + 0xd764);
  uVar3 = *(undefined4 *)(param_1 + 0xd768);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xd75c);
  *(undefined4 *)(param_3 + 0x14) = uVar1;
  *(undefined4 *)(param_3 + 0x18) = uVar2;
  *(undefined4 *)(param_3 + 0x1c) = uVar3;
  *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_1 + 0xd76c);
  uVar1 = *(undefined4 *)(param_1 + 0xd774);
  uVar2 = *(undefined4 *)(param_1 + 0xd778);
  uVar3 = *(undefined4 *)(param_1 + 0xd77c);
  *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0xd770);
  *(undefined4 *)(param_4 + 4) = uVar1;
  *(undefined4 *)(param_4 + 8) = uVar2;
  *(undefined4 *)(param_4 + 0xc) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xd784);
  uVar2 = *(undefined4 *)(param_1 + 0xd788);
  uVar3 = *(undefined4 *)(param_1 + 0xd78c);
  *(undefined4 *)(param_4 + 0x10) = *(undefined4 *)(param_1 + 0xd780);
  *(undefined4 *)(param_4 + 0x14) = uVar1;
  *(undefined4 *)(param_4 + 0x18) = uVar2;
  *(undefined4 *)(param_4 + 0x1c) = uVar3;
  *(undefined4 *)(param_4 + 0x20) = *(undefined4 *)(param_1 + 0xd790);
  return;
}
