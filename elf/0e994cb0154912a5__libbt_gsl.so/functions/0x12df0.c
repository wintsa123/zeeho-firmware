// 功能：实现 GL_QueueSendUrgent：设置、写入或发送数据；调用 logsystem_get_level、pthread_mutex_lock、printf、memcpy、sem_post，使用字符串 "[Bt_Stack][gsl_queue]The queueId is incorrect…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_QueueSendUrgent
// 地址：0x12df0
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_QueueSendUrgent(char *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  char *__s;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  if (param_1 == (char *)0x0) {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 1;
    }
    __s = "[Bt_Stack][gsl_queue]The queueId is incorrect!\n";
  }
  else {
    if (param_3 <= *(uint *)(param_1 + 0x60)) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x34));
      if (*(uint *)(param_1 + 0x68) < *(uint *)(param_1 + 0x70)) {
        puVar4 = *(undefined4 **)(param_1 + 0x4c);
        if (puVar4 == (undefined4 *)0x0) {
          uVar1 = logsystem_get_level();
          if (2 < uVar1) {
            printf("[Bt_Stack][gsl_queue]name = %s, num_of_ur_msg = %d\n\n",param_1,
                   *(int *)(param_1 + 0x68));
          }
          uVar5 = 1;
        }
        else {
          iVar3 = *(int *)(param_1 + 0x54);
          if (*(int *)(param_1 + 0x58) == 0) {
            *(undefined4 *)(param_1 + 0x4c) = puVar4[2];
            *(undefined4 **)(param_1 + 0x58) = puVar4;
            puVar4[2] = *(undefined4 *)(param_1 + 0x50);
            *(undefined4 **)(param_1 + 0x50) = puVar4;
            if (iVar3 == 0) {
              *(undefined4 **)(param_1 + 0x54) = puVar4;
            }
            *(undefined4 **)(param_1 + 0x5c) = puVar4;
          }
          else {
            *(undefined4 *)(param_1 + 0x4c) = puVar4[2];
            iVar2 = *(int *)(param_1 + 0x5c);
            puVar4[2] = *(undefined4 *)(iVar2 + 8);
            *(undefined4 **)(iVar2 + 8) = puVar4;
            *(undefined4 **)(param_1 + 0x5c) = puVar4;
            if (*(char *)(iVar3 + 4) != '\0') {
              *(undefined4 **)(param_1 + 0x54) = puVar4;
            }
          }
          memcpy((void *)*puVar4,param_2,param_3);
          *(undefined1 *)(*(int *)(param_1 + 0x5c) + 4) = 1;
          *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
          sem_post((sem_t *)(param_1 + 0x24));
          uVar5 = 0;
        }
      }
      else {
        uVar1 = logsystem_get_level();
        if (2 < uVar1) {
          printf("[Bt_Stack][gsl_queue][%s] queue urgent space has full!, current/max=%d/%d\n\n",
                 param_1,*(int *)(param_1 + 0x68),*(int *)(param_1 + 0x70));
        }
        uVar5 = 7;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
      return uVar5;
    }
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) {
      return 1;
    }
    __s = "[Bt_Stack][gsl_queue]The size to send is too big!\n";
  }
  puts(__s);
  return 1;
}
