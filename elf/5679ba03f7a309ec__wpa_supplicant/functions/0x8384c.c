// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf，使用字符串 "ForceAuthorized"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008384c
// 地址：0x8384c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0008384c(int param_1,char *param_2,size_t param_3)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x24) == 1) {
      pcVar1 = "ForceAuthorized";
    }
    else {
      pcVar1 = "ForceUnauthorized";
    }
    uVar2 = snprintf(param_2,param_3,
                     "dot1xSuppPaeState=%d\ndot1xSuppHeldPeriod=%u\ndot1xSuppAuthPeriod=%u\ndot1xSuppStartPeriod=%u\ndot1xSuppMaxStart=%u\ndot1xSuppSuppControlledPortStatus=%s\ndot1xSuppBackendPaeState=%d\n"
                     ,*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x44),*(uint *)(param_1 + 0x60),
                     *(uint *)(param_1 + 0x48),*(uint *)(param_1 + 0x4c),pcVar1 + 5,
                     *(int *)(param_1 + 0x58));
    if ((-1 < (int)uVar2) && (uVar2 < param_3)) {
      uVar3 = snprintf(param_2 + uVar2,param_3 - uVar2,
                       "dot1xSuppEapolFramesRx=%u\ndot1xSuppEapolFramesTx=%u\ndot1xSuppEapolStartFramesTx=%u\ndot1xSuppEapolLogoffFramesTx=%u\ndot1xSuppEapolRespFramesTx=%u\ndot1xSuppEapolReqIdFramesRx=%u\ndot1xSuppEapolReqFramesRx=%u\ndot1xSuppInvalidEapolFramesRx=%u\ndot1xSuppEapLengthErrorFramesRx=%u\ndot1xSuppLastEapolFrameVersion=%u\ndot1xSuppLastEapolFrameSource=%02x:%02x:%02x:%02x:%02x:%02x\n"
                       ,*(uint *)(param_1 + 100),*(uint *)(param_1 + 0x68),*(uint *)(param_1 + 0x6c)
                       ,*(uint *)(param_1 + 0x70),*(uint *)(param_1 + 0x74),
                       *(uint *)(param_1 + 0x78),*(uint *)(param_1 + 0x7c),*(uint *)(param_1 + 0x80)
                       ,*(uint *)(param_1 + 0x84),*(uint *)(param_1 + 0x88),
                       (uint)*(byte *)(param_1 + 0x8c),(uint)*(byte *)(param_1 + 0x8d),
                       (uint)*(byte *)(param_1 + 0x8e),(uint)*(byte *)(param_1 + 0x8f),
                       (uint)*(byte *)(param_1 + 0x90),(uint)*(byte *)(param_1 + 0x91));
      if ((int)uVar3 < 0) {
        return uVar2;
      }
      if (uVar3 < param_3 - uVar2) {
        return uVar2 + uVar3;
      }
      return uVar2;
    }
  }
  return 0;
}
