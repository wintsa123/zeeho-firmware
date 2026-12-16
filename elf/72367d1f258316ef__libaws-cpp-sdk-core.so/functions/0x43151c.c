// 功能：状态 4：把当前 chunk 已序列化的头部写入输出缓冲；头部写完且块数据长度为 0 时视为最终块，记录日志、完成销毁并进入状态 7，否则进入状态 5 发送块数据
// 名称：FUN_0043151c
// 地址：0x43151c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0043151c(int param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  cVar1 = FUN_00430f98(param_1,param_2,*(int *)(param_1 + 0x18) + 0x20);
  if (cVar1 == '\x01') {
    if (*(int *)(*(int *)(param_1 + 0x18) + 0xc) == 0 && *(int *)(*(int *)(param_1 + 0x18) + 8) == 0
       ) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x805,"id=%p: %s",*(undefined4 *)(param_1 + 0x20),"Final chunk complete"
                  );
      }
      FUN_00430f08(param_1,0);
      uVar4 = FUN_004312bc(param_1,7);
    }
    else {
      uVar4 = FUN_004312bc(param_1,5);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
