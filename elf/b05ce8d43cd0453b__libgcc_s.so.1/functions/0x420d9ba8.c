// 功能：实现 __emutls_get_address：中止执行流程或报告断言失败；调用 FUN_420d9a78、FUN_420d9ac4、DataMemoryBarrier、FUN_420d9b80、FUN_420d9b3c，操作全局量 DAT_420eb130、DAT_420eb128，根据条件分支处理，读写参数对象字段。
// 名称：__emutls_get_address
// 地址：0x420d9ba8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __emutls_get_address(int param_1)

{
  int iVar1;
  uint *__pointer;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = FUN_420d9a78();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      uVar2 = FUN_420d9ac4(param_1);
      *(undefined4 *)(param_1 + 8) = uVar2;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 8);
    DataMemoryBarrier(0x1b);
    if (uVar4 == 0) {
      FUN_420d9b80();
      FUN_420d9b3c();
      uVar4 = *(uint *)(param_1 + 8);
      if (uVar4 == 0) {
        uVar4 = DAT_420eb130 + 1;
        DataMemoryBarrier(0x1b);
        DAT_420eb130 = uVar4;
        *(uint *)(param_1 + 8) = uVar4;
      }
      FUN_420d9b20();
    }
    __pointer = pthread_getspecific(DAT_420eb128);
    if (__pointer == (uint *)0x0) {
      __pointer = calloc(uVar4 + 0x21,4);
      if (__pointer == (uint *)0x0) {
LAB_420d9c76:
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *__pointer = uVar4 + 0x20;
      pthread_setspecific(DAT_420eb128,__pointer);
    }
    else {
      uVar3 = *__pointer;
      if (uVar3 < uVar4) {
        uVar5 = uVar3 << 1;
        if (uVar3 * 2 < uVar4) {
          uVar5 = uVar4 + 0x20;
        }
        __pointer = realloc(__pointer,(uVar5 + 1) * 4);
        if (__pointer == (uint *)0x0) goto LAB_420d9c76;
        *__pointer = uVar5;
        memset(__pointer + uVar3 + 1,0,(uVar5 - uVar3) * 4);
        pthread_setspecific(DAT_420eb128,__pointer);
      }
    }
    if (__pointer[uVar4] == 0) {
      uVar3 = FUN_420d9ac4(param_1);
      __pointer[uVar4] = uVar3;
    }
  }
  return;
}
