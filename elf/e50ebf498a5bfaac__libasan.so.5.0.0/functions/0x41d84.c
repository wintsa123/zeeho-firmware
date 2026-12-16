// 功能：实现 sem_destroy：清理、释放相关资源或注销对象；调用 FUN_000d9ddc，操作全局量 DAT_0015ea00、DAT_0015af5c，根据条件分支处理，返回处理结果。
// 名称：sem_destroy
// 地址：0x41d84
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int sem_destroy(sem_t *__sem)

{
  int iVar1;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00041d96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*DAT_0015af5c)();
    return iVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
                    /* WARNING: Could not recover jumptable at 0x00041db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_0015af5c)(__sem);
  return iVar1;
}
