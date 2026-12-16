// 功能：ClientAppSetting：读取 BassTreble。
// 名称：getBassTreble
// 地址：0x1ea88
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientAppSetting::getBassTreble(audio::audio_bt_parameter_t*) */

int __thiscall ClientAppSetting::getBassTreble(ClientAppSetting *this,audio_bt_parameter_t *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uchar *local_20;
  int *local_1c;

  local_20 = (uchar *)0x0;
  local_1c = (int *)0x0;
  if (param_1 == (audio_bt_parameter_t *)0x0) {
    iVar2 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getBassTreble",0x322,
               "invalid input param\n");
  }
  else {
    iVar2 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_20,8,(uchar **)&local_1c,0x14);
    if (iVar2 == 0) {
      *(undefined4 *)(local_20 + 4) = *(undefined4 *)param_1;
      local_20[0] = '\x1a';
      local_20[1] = '\0';
      local_20[2] = '\0';
      local_20[3] = '\0';
      *local_1c = 0;
      local_1c[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_1c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_1c[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_1c[3] = 0;
      local_1c[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar2 = RemoteCall::call(*(RemoteCall **)(this + 4),local_20,8,(uchar *)local_1c,0x14,true);
      if (iVar2 == 0) {
        uVar1 = *(ushort *)(local_1c + 2);
        iVar2 = *local_1c;
        *(int *)param_1 = local_1c[1];
        uVar3 = 0;
        if (uVar1 < 0x3e) {
          uVar3 = *(undefined2 *)(cf_map_table + (uint)uVar1 * 2);
        }
        *(undefined2 *)(param_1 + 4) = uVar3;
        if (*(ushort *)((int)local_1c + 10) < 0x3e) {
          uVar3 = *(undefined2 *)(cf_map_table + (uint)*(ushort *)((int)local_1c + 10) * 2);
        }
        else {
          uVar3 = 0;
        }
        iVar4 = local_1c[3];
        *(undefined2 *)(param_1 + 6) = uVar3;
        *(int *)(param_1 + 8) = iVar4;
        *(int *)(param_1 + 0xc) = local_1c[4];
      }
      iVar4 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_20,local_1c);
      if (iVar4 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientAppSetting.cpp","getBassTreble",0x33b,
                   "rcfree error.\n");
        return iVar2;
      }
    }
    else {
      iVar2 = -0x7c6;
    }
  }
  return iVar2;
}
