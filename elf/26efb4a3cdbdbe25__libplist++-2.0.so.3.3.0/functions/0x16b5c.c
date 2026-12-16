// 功能：实现 GetValue：查询、读取或获取所需数据；调用 PList::Data::GetValue、plist_get_data_val、std::__throw_length_error、max_size、operator_delete，使用字符串 "cannot create std::vector larger than max_siz…"，根据条件分支处理，返回处理结果。
// 名称：GetValue
// 地址：0x16b5c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Data::GetValue() const */

void PList::Data::GetValue(void)

{
  void *__src;
  void *__ptr;
  uint __n;
  undefined4 *in_r0;
  void *__dest;
  int in_r1;
  void *local_24;
  undefined8 local_20;

  local_20 = 0;
  local_24 = (void *)0x0;
  plist_get_data_val(*(undefined4 *)(in_r1 + 4),&local_24,&local_20);
  __src = local_24;
  __n = (uint)local_20;
  *in_r0 = 0;
  in_r0[1] = 0;
  in_r0[2] = 0;
  if ((int)(uint)local_20 < 0) {
    std::__throw_length_error("cannot create std::vector larger than max_size()");
    if ((void *)*in_r0 != (void *)0x0) {
      operator_delete((void *)*in_r0);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if ((uint)local_20 == 0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = operator_new((uint)local_20);
  }
  __ptr = local_24;
  *in_r0 = __dest;
  in_r0[2] = (int)__dest + __n;
  if (__n != 0) {
    memcpy(__dest,__src,__n);
  }
  in_r0[1] = (int)__dest + __n;
  free(__ptr);
  return;
}
