// 功能：64 位乘除 a*c/b 的防溢出计算：用 __aeabi_uldivmod 求 a/b 的商和余数，分别计算 q*c 与 (a%b)*c/b 后用检查乘法/加法合并，避免直接 a*c 溢出；out 参数为可选余数辅助输出
// 名称：FUN_00433ff8
// 地址：0x433ff8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8
FUN_00433ff8(uint param_1,int param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            undefined8 *param_7)

{
  longlong lVar1;
  int extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar2;
  int extraout_r3;
  undefined4 extraout_r3_00;
  bool bVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;

  if ((param_4 == 0 && param_3 == 0) || (param_6 == 0 && param_5 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("old_frequency > 0 && new_frequency > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/clock.inl"
                     ,0x18);
  }
  if (param_7 != (undefined8 *)0x0) {
    *param_7 = 0;
    bVar3 = param_4 <= param_6;
    if (param_6 == param_4) {
      bVar3 = param_3 <= param_5;
    }
    if (!bVar3) {
      __aeabi_uldivmod(param_3,param_4,param_5,param_6);
      if (extraout_r3 == 0 && extraout_r2 == 0) {
        uVar4 = __aeabi_uldivmod(param_3,param_4,param_5,param_6);
        __aeabi_uldivmod(param_1,param_2,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
        *(undefined4 *)param_7 = extraout_r2_00;
        *(undefined4 *)((int)param_7 + 4) = extraout_r3_00;
      }
    }
  }
  lVar5 = __aeabi_uldivmod(param_1,param_2,param_3,param_4);
  lVar1 = lVar5 * CONCAT44(param_4,param_3);
  uVar2 = (uint)lVar1;
  uVar4 = FUN_004338dc((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),param_5,param_6);
  uVar6 = FUN_004338dc(param_1 - uVar2,
                       (param_2 - (int)((ulonglong)lVar1 >> 0x20)) - (uint)(param_1 < uVar2),param_5
                       ,param_6);
  uVar6 = __aeabi_uldivmod((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
  uVar4 = FUN_00433a24((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar6,
                       (int)((ulonglong)uVar6 >> 0x20));
  return uVar4;
}
