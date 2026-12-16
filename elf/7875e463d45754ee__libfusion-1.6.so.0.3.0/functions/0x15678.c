// 功能：实现 fusion_reactor_dispatch_channel：解析输入并执行相应处理流程；调用 direct_messages_error、dispatch、pthread_mutex_lock、direct_messages_warn、bounds，使用字符串 "Fusion/Reactor: global reactions exist but no…"，并访问全局量 LAB_0001570a，根据条件分支处理。
// 名称：fusion_reactor_dispatch_channel
// 地址：0x15678
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
fusion_reactor_dispatch_channel
          (int param_1,int param_2,undefined4 param_3,undefined4 param_4,char param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if ((param_2 == 0) && (*(int *)(param_1 + 0x20) != 0)) {
    if (param_6 == (int *)0x0) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_error
                  (
                  "Fusion/Reactor: global reactions exist but no globals have been passed to dispatch()\n"
                  );
      }
    }
    else if (*param_6 != 0) {
      uVar6 = 0xffffffff;
      piVar4 = param_6;
      do {
        piVar4 = piVar4 + 1;
        uVar6 = uVar6 + 1;
      } while (*piVar4 != 0);
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x24));
      iVar5 = *(int *)(param_1 + 0x20);
      if (iVar5 != 0) {
        iVar7 = *(int *)(iVar5 + 4);
        uVar2 = *(uint *)(iVar5 + 0xc);
        if (uVar2 <= uVar6) goto LAB_0001570a;
LAB_000156f0:
        if (-1 < *direct_config << 0x1d) {
          direct_messages_warn
                    ("process_globals","reactor.c",0x779,
                     "global reaction index out of bounds (%d/%d)",uVar2,uVar6);
        }
        while (iVar5 = iVar7, iVar7 != 0) {
          while( true ) {
            iVar7 = *(int *)(iVar5 + 4);
            uVar2 = *(uint *)(iVar5 + 0xc);
            if (uVar6 < uVar2) goto LAB_000156f0;
LAB_0001570a:
            iVar1 = (*(code *)param_6[uVar2])(param_3,*(undefined4 *)(iVar5 + 0x10));
            if (iVar1 != 1) break;
            iVar3 = *(int *)(iVar5 + 4);
            *(undefined1 *)(iVar5 + 0x14) = 0;
            iVar1 = *(int *)(iVar5 + 8);
            if (iVar3 == 0) {
              *(int *)(*(int *)(param_1 + 0x20) + 8) = iVar1;
            }
            else {
              *(int *)(iVar3 + 8) = iVar1;
            }
            if (iVar5 == *(int *)(param_1 + 0x20)) {
              *(int *)(param_1 + 0x20) = iVar3;
            }
            else {
              *(int *)(iVar1 + 4) = iVar3;
            }
            *(undefined4 *)(iVar5 + 4) = 0;
            *(undefined4 *)(iVar5 + 8) = 0;
            iVar5 = iVar7;
            if (iVar7 == 0) goto LAB_00015740;
          }
        }
      }
LAB_00015740:
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x24));
    }
  }
  if (param_5 != '\0') {
    _fusion_event_dispatcher_process_reactions
              (*(undefined4 *)(param_1 + 0x44),param_1,param_2,param_3,param_4);
  }
  return 0;
}
