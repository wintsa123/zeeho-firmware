// 功能：发送 next_cmd。
// 名称：send_next_cmd
// 地址：0x34a30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void send_next_cmd(void)

{
  int iVar1;
  code *param2;
  uint __n;
  int local_114;
  byte local_110;
  undefined1 auStack_10f [259];

  if (DAT_00145bc8 == 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return;
    }
    fprintf(stderr,"[GOC-E] %s patching:%d%s","send_next_cmd",(uint)DAT_00145bc8,"\n");
    return;
  }
  if (patch_done != 0) {
    iVar1 = driver_get_log_level();
    if (iVar1 < 1) {
      return;
    }
    fprintf(stderr,"[GOC-E] %s patch_done:%d%s","send_next_cmd",patch_done,"\n");
    return;
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] cur_index=%d MAX_INDEX=%d%s",DAT_0013143c,DAT_00145bc0,"\n");
  }
  if (DAT_0013143c == -1) {
    send_hci_cmd(0x1001,0);
    return;
  }
  if (DAT_0013143c == -2) {
    send_hci_cmd(0xfc6d,0);
    return;
  }
  if (DAT_0013143c == -3) {
    send_hci_cmd(0x1001,0);
    return;
  }
  if (DAT_0013143c == -8) {
    send_hci_cmd(0xc14,0);
    return;
  }
  if (DAT_0013143c == -5) {
    send_hci_cmd(0x1009,0);
    return;
  }
  if (DAT_0013143c != -6) {
    if (DAT_0013143c < 0) {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] patch error,unkown cur_index=%d%s",DAT_0013143c,"\n");
      }
                    /* WARNING: Subroutine does not return */
      exit(-4);
    }
    if (DAT_0013143c < DAT_00145bc0) {
      local_110 = (byte)DAT_0013143c;
      if (0x7f < DAT_0013143c) {
        local_110 = local_110 + 1 & 0x7f;
      }
      memcpy(auStack_10f,(void *)(DAT_00145bbc + DAT_0013143c * 0xfc),0xfc);
      send_hci_cmd(0xfc20,0xfd,&local_110);
      return;
    }
    if (DAT_0013143c != DAT_00145bc0) {
      DAT_0013143c = 0xfffffffd;
      send_hci_cmd(0x1001,0);
      return;
    }
    iVar1 = DAT_0013143c;
    if (0x7f < DAT_0013143c) {
      iVar1 = DAT_0013143c + 1;
    }
    local_110 = (byte)iVar1 | 0x80;
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] last index:%02x%s",(uint)local_110,"\n");
    }
    __n = (uint)DAT_00145bb8 + ((DAT_00145bb8 >> 2) / 0x3f) * -0xfc & 0xffff;
    if (__n != 0) {
      memcpy(auStack_10f,(void *)(DAT_00145bbc + DAT_0013143c * 0xfc),__n);
    }
    send_hci_cmd(0xfc20,__n + 1 & 0xff,&local_110);
    (**(code **)(g_profile_func + 0x74))(100000,0x35655,0);
    return;
  }
  local_114 = 0x6004;
  param2 = (code *)driver_get_baudrate();
  if (param2 == (code *)0x16e360) {
    local_114 = 0x2288002;
    goto LAB_00034d7e;
  }
  if ((int)param2 < 0x16e361) {
    if (param2 == (code *)&DAT_00070800) {
      local_114 = 0x252c005;
      goto LAB_00034d7e;
    }
    if (param2 == FUN_000f423e + 2) {
      local_114 = 0x5004;
      goto LAB_00034d7e;
    }
    if (param2 == (code *)0x1c200) {
      local_114 = 0x252c014;
      goto LAB_00034d7e;
    }
  }
  else {
    if (param2 == (code *)0x2dc6c0) {
      local_114 = 0x8001;
      goto LAB_00034d7e;
    }
    if (param2 == (code *)0x319750) {
      local_114 = 0x7001;
      goto LAB_00034d7e;
    }
    if (param2 == (code *)0x1e8480) {
      local_114 = 0x5002;
      goto LAB_00034d7e;
    }
  }
  if (param2 == FUN_000f423e + 2) {
    iVar1 = 0x5004;
  }
  else if (FUN_000f423e + 2 < param2) {
    if (param2 == (code *)0x2dc6c0) {
      iVar1 = 0x8001;
    }
    else if (param2 < (code *)0x2dc6c1) {
      if (param2 == (code *)0x16e360) {
        iVar1 = 0x8002;
      }
      else {
        if (param2 != (code *)0x1e8480) goto LAB_00034d48;
        iVar1 = 0x5002;
      }
    }
    else if (param2 == (code *)0x319750) {
      iVar1 = 0x7001;
    }
    else {
      if (param2 != (code *)0x3d0900) goto LAB_00034d48;
      iVar1 = 0x5001;
    }
  }
  else if (param2 == (code *)&DAT_00070800) {
    iVar1 = 0x252c005;
  }
  else if (&DAT_00070800 < param2) {
    if (param2 == (code *)&DAT_0007a120) {
      iVar1 = 0x5008;
    }
    else {
      if (param2 != (code *)&DAT_000e1000) goto LAB_00034d48;
      iVar1 = 0x6004;
    }
  }
  else if (param2 == (code *)0x1c200) {
    iVar1 = 0x252c014;
  }
  else if (param2 == (code *)&DAT_00038400) {
    iVar1 = 0x6010;
  }
  else {
LAB_00034d48:
    iVar1 = 0;
  }
  if (iVar1 != 0) {
    local_114 = iVar1;
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] default band t:%d%s",(int)param2,"\n");
  }
  print_hex("hex_bandrate:",&local_114,4);
LAB_00034d7e:
  send_hci_cmd(0xfc17,4,&local_114);
  (**(code **)(g_profile_func + 0x74))(100000,&LAB_00033a74_1,0);
  return;
}
