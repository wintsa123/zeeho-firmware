// 功能：启动线程：解析选项中的分离/joinable 属性、栈大小（大于 0x4000 时设置）、CPU 亲和性并调用 pthread_attr_setaffinity_np；分配并填充 0x34 字节线程包装（分配器、入口、参数、名称字符串、亲和标记），必要时递增未加入计数并调用 pthread_create；成功后按模式设置状态或分离，失败则记录日志、回滚计数、释放包装，亲和设置失败时回退为不绑定 CPU 重试，最后销毁属性并映射 pthread 错误码。
// 名称：aws_thread_launch
// 地址：0x56d23e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_thread_launch(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  cpu_set_t cStack_ec;
  uint local_6c [3];
  uint uStack_60;
  uint local_5c;
  pthread_attr_t pStack_58;
  int *local_34;
  int *local_30;
  int *local_2c;
  uint local_28;
  int *local_24;
  char local_1d;
  undefined4 *local_1c;
  int local_18;
  pthread_attr_t *local_14;

  local_14 = (pthread_attr_t *)0x0;
  local_18 = 0;
  local_1c = (undefined4 *)0x0;
  if ((param_4 == (uint *)0x0) || (param_4[2] != 1)) {
    local_1d = '\0';
  }
  else {
    local_1d = '\x01';
  }
  if (local_1d != '\0') {
    param_1[1] = 4;
  }
  if (param_4 != (uint *)0x0) {
    local_18 = pthread_attr_init(&pStack_58);
    if (local_18 != 0) goto LAB_0056d4fa;
    local_14 = &pStack_58;
    iVar1 = 0;
    if ((0x4000 < *param_4) &&
       (local_18 = pthread_attr_setstacksize(local_14,*param_4), iVar1 = local_18, local_18 != 0))
    goto LAB_0056d4fa;
    local_18 = iVar1;
    if (-1 < (int)param_4[1]) {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) && (uVar2 = (**(code **)(*local_24 + 4))(local_24,2), 3 < uVar2))
      {
        (**(code **)*local_24)
                  (local_24,4,2,
                   "id=%p: cpu affinity of cpu_id %d was specified, attempting to honor the value.",
                   param_1,param_4[1]);
      }
      memset(&cStack_ec,0,0x80);
      local_28 = param_4[1];
      if (local_28 < 0x400) {
        cStack_ec.__bits[local_28 >> 5] = 1 << (local_28 & 0x1f) | cStack_ec.__bits[local_28 >> 5];
      }
      local_18 = pthread_attr_setaffinity_np(local_14,0x80,&cStack_ec);
      if (local_18 != 0) {
        local_2c = (int *)aws_logger_get();
        if ((local_2c != (int *)0x0) &&
           (uVar2 = (**(code **)(*local_2c + 4))(local_2c,2), 2 < uVar2)) {
          (**(code **)*local_2c)
                    (local_2c,3,2,
                     "id=%p: pthread_attr_setaffinity_np() failed with %d. Continuing without cpu affinity"
                     ,param_1,local_18);
        }
        goto LAB_0056d4fa;
      }
    }
  }
  local_1c = (undefined4 *)aws_mem_calloc(*param_1,1,0x34);
  if (param_4 != (uint *)0x0) {
    if (-1 < (int)param_4[1]) {
      *(undefined1 *)(local_1c + 0xc) = 1;
    }
    if (param_4[3] != 0) {
      uVar3 = aws_string_new_from_cursor(*param_1,param_4 + 3);
      local_1c[8] = uVar3;
    }
  }
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  local_1c[9] = *param_1;
  local_1c[10] = uVar3;
  local_1c[0xb] = uVar4;
  *local_1c = *param_1;
  local_1c[3] = param_2;
  local_1c[4] = param_3;
  if (local_1d != '\0') {
    aws_thread_increment_unjoined_count();
  }
  local_18 = pthread_create(param_1 + 2,local_14,FUN_0056cf3e + 1,local_1c);
  if (local_18 == 0) {
    if (local_1d == '\0') {
      param_1[1] = 2;
    }
    else {
      aws_thread_clean_up(param_1);
    }
  }
  else {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) && (uVar2 = (**(code **)(*local_30 + 4))(local_30,2), 1 < uVar2)) {
      (**(code **)*local_30)(local_30,2,2,"id=%p: pthread_create() failed with %d",param_1,local_18)
      ;
    }
    if (local_1d != '\0') {
      aws_thread_decrement_unjoined_count();
    }
  }
LAB_0056d4fa:
  if (local_14 != (pthread_attr_t *)0x0) {
    pthread_attr_destroy(local_14);
  }
  if (local_18 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_0056ce9a(local_1c);
    if ((param_4 == (uint *)0x0) || ((int)param_4[1] < 0)) {
      switch(local_18) {
      case 1:
        uVar3 = FUN_0056c8a8(0xd);
        break;
      default:
        uVar3 = FUN_0056c8a8(3);
        break;
      case 0xb:
        uVar3 = FUN_0056c8a8(0xc);
        break;
      case 0xc:
        uVar3 = FUN_0056c8a8(1);
        break;
      case 0x16:
        uVar3 = FUN_0056c8a8(0xb);
      }
    }
    else {
      local_34 = (int *)aws_logger_get();
      if ((local_34 != (int *)0x0) && (uVar2 = (**(code **)(*local_34 + 4))(local_34,2), 3 < uVar2))
      {
        (**(code **)*local_34)
                  (local_34,4,2,
                   "id=%p: Attempting to launch the thread again without pinning to a cpu_id",
                   param_1);
      }
      local_6c[0] = *param_4;
      local_6c[2] = param_4[2];
      uStack_60 = param_4[3];
      local_5c = param_4[4];
      local_6c[1] = 0xffffffff;
      uVar3 = aws_thread_launch(param_1,param_2,param_3,local_6c);
    }
  }
  return uVar3;
}
