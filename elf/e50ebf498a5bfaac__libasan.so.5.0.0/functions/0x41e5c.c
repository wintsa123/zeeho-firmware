// 功能：实现 sem_post：设置、写入或发送数据；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af68，根据条件分支处理，返回处理结果。
// 名称：sem_post
// 地址：0x41e5c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sem_post(sem_t *__sem)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041e6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015af68)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af68)(__sem);
  return iVar1;
}
