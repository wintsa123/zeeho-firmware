// 功能：实现 CsrBtGetDigest：查询、读取或获取所需数据；调用 md5_init、md5_append、md5_finish、__stack_chk_fail，操作全局量 DAT_00309600，根据条件分支处理。
// 名称：CsrBtGetDigest
// 地址：0x1592ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGetDigest(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_7c [88];
  int local_24;

  local_24 = __stack_chk_guard;
  md5_init(auStack_7c,param_2,&__DT_PLTGOT);
  md5_append(auStack_7c,param_1,0x10);
  md5_append(auStack_7c,&DAT_00309600,1);
  md5_append(auStack_7c,param_2,param_3);
  md5_finish(auStack_7c,param_4);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
