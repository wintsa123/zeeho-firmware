// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 _INIT_1、puts、strcmp、access、printf，使用字符串 "audio player start"，并访问全局量 DAT_00022e78，根据条件分支处理。
// 名称：FUN_0001100c
// 地址：0x1100c
// 组件：audioplayer
// 反编译器：Ghidra 12.2

undefined4 FUN_0001100c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  SPAudioTrack *pSVar5;
  int param1;
  char *__name;
  char *__s1;
  undefined4 uStack_100088;
  int *piStack_100078;
  int *piStack_100074;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_100070;
  int *piStack_10006c;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Stack_100068;
  char *pcStack_100064;
  undefined4 uStack_100060;
  char acStack_10005c [16];
  int aiStack_10004c [5];
  int iStack_100038;
  undefined1 auStack_100028 [1048580];

  _INIT_1();
  puts("audio player start");
  if (param_1 == 3) {
    __s1 = *(char **)(param_2 + 4);
    iVar1 = strcmp(__s1,"FILE_AUDIO_Track");
    if (iVar1 == 0) {
      __name = *(char **)(param_2 + 8);
      iVar2 = access(__name,0);
      if (iVar2 == -1) {
        printf("file not exist:%s\n",*(char **)(param_2 + 8));
        uStack_100088 = 0xffffffff;
      }
      else {
        iVar2 = FUN_00011460(__name,auStack_100028);
        if (iVar2 < 1) {
          uStack_100088 = 0xffffffff;
          puts("size error");
        }
        else {
          iVar3 = FUN_00011574(auStack_100028);
          if (iVar3 == 0) {
            uStack_100088 = 0xffffffff;
            puts("not mp3 file,please check it");
          }
          else {
            aiStack_10004c[1] = 1;
            aiStack_10004c[2] = 48000;
            aiStack_10004c[3] = 0x80;
            aiStack_10004c[0] = param_1;
            aiStack_10004c[4] = iVar1;
            iStack_100038 = iVar1;
            piStack_100078 = operator_new(4);
            pcStack_100064 = acStack_10005c;
            *piStack_100078 = (int)&DAT_00022e78;
            uStack_100060 = 9;
            builtin_strncpy(acStack_10005c,"MainAudio",9);
            acStack_10005c[9] = 0;
            resourcemanager::ResourceManager::self();
            (**(code **)(*piStack_10006c + 4))
                      (&piStack_100074,piStack_10006c,&pcStack_100064,&piStack_100078);
            if (p_Stack_100068 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_100068);
            }
            (**(code **)(*piStack_100074 + 0x24))(piStack_100074,6);
            iVar1 = (**(code **)(*piStack_100074 + 0x18))();
            if (iVar1 != 0) {
              puts("borrow success");
            }
            FUN_00011700("S+none");
            usleep(10000);
            FUN_00011700("FILE_AUDIO_Track");
            usleep(10000);
            piVar4 = operator_new(4);
            *piVar4 = (int)&DAT_00022e9c;
            pSVar5 = (SPAudioTrack *)
                     audio::SPAudioTrack::create
                               (__s1,"main",(audio_decoder_parameter_t *)aiStack_10004c,0xa0);
            (**(code **)(*(int *)pSVar5 + 0xc))(pSVar5,piVar4);
            FUN_00011610();
            (**(code **)(*(int *)pSVar5 + 4))(pSVar5);
            iVar3 = 0;
            iVar1 = 0xb;
            do {
              param1 = (**(code **)(*(int *)pSVar5 + 0x30))(pSVar5,auStack_100028,iVar2,1);
              if (param1 < 0) {
                printf("write error:%d\n",param1);
                uStack_100088 = 0xffffffff;
                goto LAB_00011220;
              }
              printf("written:%d\n",param1);
              iVar1 = iVar1 + -1;
              iVar3 = iVar3 + param1;
              if (iVar1 == 0) {
                printf("write failure,count >10  error:%d",0xb);
                iVar1 = 0;
                goto LAB_000111ae;
              }
            } while (iVar3 < iVar2);
            usleep(10000);
            (**(code **)(*(int *)pSVar5 + 0x34))(pSVar5);
            printf("all_written:%d\n",iVar3);
            iVar1 = 0;
            do {
              sleep(1);
              puts("waiting for play finished");
              if (DAT_000230f2 != 0) {
                printf("play finished:%d\n",(uint)DAT_000230f2);
                break;
              }
              iVar1 = iVar1 + 1;
            } while (iVar1 != 0xf);
LAB_000111ae:
            FUN_0001169c(DAT_000230f1);
            FUN_00011700("S+none");
            printf("play finished,i:%d\n",iVar1);
            (**(code **)(*(int *)pSVar5 + 8))(pSVar5);
            audio::SPAudioTrack::destroy(pSVar5);
            iVar1 = (**(code **)(*piStack_100074 + 0x1c))(piStack_100074);
            if (iVar1 != 0) {
              puts("unborrow success");
            }
            resourcemanager::ResourceManager::self();
            (**(code **)(*piStack_10006c + 8))(piStack_10006c,&piStack_100074);
            if (p_Stack_100068 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_100068);
            }
            (**(code **)(*piVar4 + 4))();
            uStack_100088 = 0;
            if (piStack_100078 != (int *)0x0) {
              (**(code **)(*piStack_100078 + 4))();
            }
LAB_00011220:
            if (p_Stack_100070 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
              std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(p_Stack_100070);
            }
            if (pcStack_100064 != acStack_10005c) {
              operator_delete(pcStack_100064);
            }
          }
        }
      }
    }
    else {
      printf("track error:%s\n",__s1);
      uStack_100088 = 0xffffffff;
    }
  }
  else {
    uStack_100088 = 0xffffffff;
    puts("usage:./audioplayer <track> <file>");
  }
  return uStack_100088;
}
