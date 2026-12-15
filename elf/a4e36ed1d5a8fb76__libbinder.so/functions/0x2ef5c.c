// 功能：调用 memmove 移动可重叠的内存区间。
// 名称：move_references<android::BufferedTextOutput::BufferState>
// 地址：0x2ef5c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* void
   android::ReferenceMover::move_references<android::BufferedTextOutput::BufferState>(android::sp<android::BufferedTextOutput::BufferState>*,
   android::sp<android::BufferedTextOutput::BufferState> const*, unsigned int) */

void android::ReferenceMover::move_references<android::BufferedTextOutput::BufferState>
               (sp *param_1,sp *param_2,uint param_3)

{
  undefined **local_24;
  sp *psStack_20;
  sp *local_1c;

  memmove(param_1,param_2,param_3 << 2);
  local_24 = &PTR_operator___00045aac;
  psStack_20 = param_1;
  local_1c = param_2;
  android::RefBase::renameRefs(param_3,(ReferenceRenamer *)&local_24);
  return;
}
