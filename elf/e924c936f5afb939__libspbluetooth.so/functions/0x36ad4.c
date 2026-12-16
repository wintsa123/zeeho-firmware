// 功能：实现 BTExtra_GetAudioTrackName：中止执行流程或报告断言失败；调用 spbt::SPBlueToothImpl::BTExtra_GetAudioTrackName、AutoCheckApiTime::AutoCheckApiTime、__android_log_print、abort、memcmp，使用字符串 "BTExtra_GetAudioTrackName"，并访问全局量 LAB_00036b12，根据条件分支处理。
// 名称：BTExtra_GetAudioTrackName
// 地址：0x36ad4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::BTExtra_GetAudioTrackName(char*, char*, int, spbt::PcmAisle) */

int __thiscall
spbt::SPBlueToothImpl::BTExtra_GetAudioTrackName
          (undefined4 param_1_00,void *param_1,char *param_2,uint param_3,int param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  AutoCheckApiTime aAStack_54 [56];

  AutoCheckApiTime::AutoCheckApiTime(aAStack_54,"BTExtra_GetAudioTrackName",0xc78,0,20000000);
  if (param_1 == (void *)0x0) {
    uVar6 = 0xc79;
    pcVar3 = "[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n";
LAB_00036b12:
    __android_log_print(6,"SPBlueTooth",pcVar3,"SPBlueTooth.cpp","BTExtra_GetAudioTrackName",uVar6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == (char *)0x0) {
    uVar6 = 0xc7a;
    pcVar3 = "[%s][%s][line is %d] CHECK NULL ptr.So abort!!!\n\n";
    goto LAB_00036b12;
  }
  if (param_5 < 0) {
    uVar6 = 0xc7c;
    pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    goto LAB_00036b12;
  }
  if (1 < param_5) {
    uVar6 = 0xc7d;
    pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
    goto LAB_00036b12;
  }
  iVar2 = memcmp("S+btMicroPhone_APP",param_1,0x13);
  if (iVar2 == 0) {
    if (param_5 == 0) {
      if (0xe < param_3) {
        pcVar3 = "BT_MIC_Record";
        do {
          pcVar4 = pcVar3 + 4;
          pcVar5 = param_2 + 4;
          *(undefined4 *)param_2 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar4;
          param_2 = pcVar5;
        } while (pcVar4 != "d");
        pcVar5[0] = 'd';
        pcVar5[1] = '\0';
        goto LAB_00036bae;
      }
      uVar6 = 0xc83;
      pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      goto LAB_00036b12;
    }
    if (param_3 < 0xe) {
      uVar6 = 0xc88;
      pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
      goto LAB_00036b12;
    }
LAB_00036bd8:
    pcVar3 = "S+BtPcmPhone";
    do {
      pcVar4 = pcVar3 + 4;
      pcVar5 = param_2 + 4;
      *(undefined4 *)param_2 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar4;
      param_2 = pcVar5;
    } while (pcVar4 != "");
    *pcVar5 = '\0';
  }
  else {
    iVar2 = memcmp("S+BtRingtone_APP",param_1,0x11);
    if (iVar2 == 0) {
      if (param_3 < 0x13) {
        uVar6 = 0xc8e;
        pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
        goto LAB_00036b12;
      }
      pcVar3 = "BT_RINGTONE_Track";
      do {
        pcVar4 = pcVar3 + 4;
        pcVar5 = param_2 + 4;
        *(undefined4 *)param_2 = *(undefined4 *)pcVar3;
        pcVar3 = pcVar4;
        param_2 = pcVar5;
      } while (pcVar4 != "k");
      pcVar5[0] = 'k';
      pcVar5[1] = '\0';
    }
    else {
      iVar2 = memcmp("S+BtPhone_APP",param_1,0xe);
      if (iVar2 == 0) {
        if (param_5 == 0) {
          if (0x13 < param_3) {
            pcVar3 = "BT_PHONECALL_Track";
            do {
              pcVar5 = param_2;
              pcVar4 = pcVar3;
              param_2 = pcVar5 + 4;
              *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
              pcVar3 = pcVar4 + 4;
            } while (pcVar4 + 4 != "ck");
            cVar1 = pcVar4[6];
            param_2[0] = 'c';
            param_2[1] = 'k';
            pcVar5[6] = cVar1;
            goto LAB_00036bae;
          }
          uVar6 = 0xc95;
          pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
          goto LAB_00036b12;
        }
        if (param_3 < 0xe) {
          uVar6 = 0xc9a;
          pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
          goto LAB_00036b12;
        }
        goto LAB_00036bd8;
      }
      iVar2 = memcmp("S+BtMusic_APP",param_1,0xe);
      if (iVar2 != 0) {
        __android_log_print(6,"SPBlueTooth","[%s:%d] Aduio source id is not exist,sourceId=%s\n",
                            "BTExtra_GetAudioTrackName",0xca5,param_1);
        param_5 = 2;
        goto LAB_00036bae;
      }
      if (param_3 < 0x10) {
        uVar6 = 0xca0;
        pcVar3 = "[%s][%s][line is %d] AssertEqual is not successfully.So abort!!!\n\n";
        goto LAB_00036b12;
      }
      pcVar3 = "BT_AUDIO_Track";
      do {
        pcVar5 = param_2;
        pcVar4 = pcVar3;
        param_2 = pcVar5 + 4;
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
        pcVar3 = pcVar4 + 4;
      } while (pcVar4 + 4 != "ck");
      cVar1 = pcVar4[6];
      param_2[0] = 'c';
      param_2[1] = 'k';
      pcVar5[6] = cVar1;
    }
  }
  param_5 = 0;
LAB_00036bae:
  AutoCheckApiTime::~AutoCheckApiTime(aAStack_54);
  return param_5;
}
