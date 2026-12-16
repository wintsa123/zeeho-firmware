// 功能：Renamer：执行函数调用运算。
// 名称：operator()
// 地址：0x1649a
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* android::ReferenceMover::move_references<service_utils::NetworkDetectorNotifier>(android::sp<service_utils::NetworkDetectorNotifier>*,
   android::sp<service_utils::NetworkDetectorNotifier> const*, unsigned
   int)::Renamer::TEMPNAMEPLACEHOLDERVALUE(unsigned int) const */

void __thiscall
android::ReferenceMover::
move_references<service_utils::NetworkDetectorNotifier>(android::sp<service_utils::NetworkDetectorNotifier>*,android::sp<service_utils::NetworkDetectorNotifier>const*,unsigned_int)
::Renamer::operator()(Renamer *this,uint param_1)

{
  RefBase *pRVar1;

  pRVar1 = *(RefBase **)(*(int *)(this + 4) + param_1 * 4);
  if (pRVar1 != (RefBase *)0x0) {
    pRVar1 = pRVar1 + *(int *)(*(int *)pRVar1 + -0xc);
  }
  android::RefBase::renameRefId
            (pRVar1,(void *)(*(int *)(this + 8) + param_1 * 4),
             (void *)(*(int *)(this + 4) + param_1 * 4));
  return;
}
