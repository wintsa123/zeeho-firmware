// 功能：实现 xmit_delivery_enabled_frames：处理相关业务逻辑；调用 rtw_end_of_queue_search、__local_bh_enable_ip、rtw_hal_xmitframe_enqueue、rtw_tim_map_clear、_update_beacon，使用字符串 "xmit_delivery_enabled_frames"，并访问全局量 LAB_0005959e，根据条件分支处理。
// 名称：xmit_delivery_enabled_frames
// 地址：0x59560
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void xmit_delivery_enabled_frames(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_28;
  char *local_24;

  *(int *)(((uint)&local_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&local_28 & 0xffffe000) + 4) + 0x200;
  piVar4 = *(int **)(param_2 + 0x208);
  do {
    iVar1 = rtw_end_of_queue_search(param_2 + 0x208,piVar4);
    if (iVar1 != 0) {
      __local_bh_enable_ip(0x5965e,0x200);
      return;
    }
    piVar5 = (int *)*piVar4;
    bVar2 = *(byte *)((int)piVar4 + 0x47);
    if (bVar2 < 6) {
      if (bVar2 < 4) {
        if (1 < (byte)(bVar2 - 1)) goto LAB_0005959e;
        bVar2 = *(byte *)(param_2 + 0xc95) & 2;
      }
      else {
        bVar2 = *(byte *)(param_2 + 0xc97) & 2;
      }
    }
    else if ((byte)(bVar2 - 6) < 2) {
      bVar2 = *(byte *)(param_2 + 0xc98) & 2;
    }
    else {
LAB_0005959e:
      bVar2 = *(byte *)(param_2 + 0xc96) & 2;
    }
    if (bVar2 != 0) {
      piVar3 = (int *)piVar4[1];
      piVar5[1] = (int)piVar3;
      *piVar3 = (int)piVar5;
      *piVar4 = (int)piVar4;
      piVar4[1] = (int)piVar4;
      *(int *)(param_2 + 0x210) = *(int *)(param_2 + 0x210) + -1;
      iVar1 = *(int *)(param_2 + 0xc9c) + -1;
      *(int *)(param_2 + 0xc9c) = iVar1;
      if (iVar1 == 0) {
        *(undefined1 *)((int)piVar4 + 0x6e) = 0;
        *(undefined1 *)((int)piVar4 + 0x73) = 1;
      }
      else {
        *(undefined1 *)((int)piVar4 + 0x6e) = 1;
        *(undefined1 *)((int)piVar4 + 0x73) = 0;
      }
      *(undefined1 *)(piVar4 + 0x1c) = 1;
      rtw_hal_xmitframe_enqueue(param_1,piVar4);
      if ((*(int *)(param_2 + 0xc9c) == 0) && (*(char *)(param_2 + 0xc99) == '\0')) {
        rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14c0),*(undefined1 *)(param_2 + 0x28))
        ;
        local_24 = "xmit_delivery_enabled_frames";
        local_28 = 0;
        _update_beacon(param_1,5,0,1);
      }
    }
    piVar4 = piVar5;
  } while( true );
}
