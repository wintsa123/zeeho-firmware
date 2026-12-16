// 功能：RetryTokenBucket 的 UpdateMeasuredRate 实现：记录本次请求是否被限流并平滑更新测量速率、时间窗口与 CUBIC 参数。
// 名称：UpdateMeasuredRate
// 地址：0x37abec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::UpdateMeasuredRate(Aws::Utils::DateTime const&) */

void __thiscall
Aws::Client::RetryTokenBucket::UpdateMeasuredRate(RetryTokenBucket *this,DateTime *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint in_fpscr;
  double dVar4;
  undefined8 uVar5;
  lock_guard<std::recursive_mutex> alStack_24 [4];
  double local_20;
  double local_18;
  double local_10;

  std::lock_guard<std::recursive_mutex>::lock_guard(alStack_24,(recursive_mutex *)(this + 0x58));
  uVar5 = Utils::DateTime::Millis();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  local_10 = (double)__aeabi_l2d((int)uVar5,uVar3,(int)uVar5,uVar3,param_1);
  local_10 = local_10 / 1000.0;
  local_18 = floor(local_10 + local_10);
  local_18 = local_18 / 2.0;
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
  dVar4 = *(double *)(this + 0x30);
  uVar1 = in_fpscr & 0xfffffff | (uint)(local_18 < dVar4) << 0x1f |
          (uint)(local_18 == dVar4) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar2 >> 6 & 1) && (bool)(bVar2 >> 7) == (NAN(local_18) || NAN(dVar4))) {
    local_20 = (double)VectorUnsignedToFloat(*(undefined4 *)(this + 0x38),(byte)(uVar1 >> 0x16) & 3)
    ;
    local_20 = local_20 / (local_18 - *(double *)(this + 0x30));
    *(double *)(this + 0x28) = local_20 * 0.8 + *(double *)(this + 0x28) * 0.19999999999999996;
    *(undefined4 *)(this + 0x38) = 0;
    *(double *)(this + 0x30) = local_18;
  }
  std::lock_guard<std::recursive_mutex>::~lock_guard(alStack_24);
  return;
}
