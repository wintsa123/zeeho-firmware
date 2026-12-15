// 功能：ClientSourceSetting：读取 ActiveTracksName。
// 名称：getActiveTracksName
// 地址：0x26d7c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSourceSetting::getActiveTracksName(char const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

int __thiscall
ClientSourceSetting::getActiveTracksName(ClientSourceSetting *this,char *param_1,vector *param_2)

{
  int iVar1;
  size_t __n;
  size_t *psVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uchar *__s;
  int iVar5;
  uchar *local_4c;
  uchar *local_48;
  size_t local_44;
  size_t *local_40;
  size_t local_3c;
  size_t local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_4c = (uchar *)0x0;
  local_48 = (uchar *)0x0;
  if (param_1 == (char *)0x0) {
    iVar1 = -3000;
    audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getActiveTracksName",0xa9,
               "tag is NULL\n");
  }
  else {
    iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_4c,0x24,&local_48,0x408);
    if (iVar1 == 0) {
      local_4c[0] = '$';
      local_4c[1] = '\0';
      local_4c[2] = '\0';
      local_4c[3] = '\0';
      strncpy((char *)(local_4c + 4),param_1,0x1f);
      local_48[0] = '\0';
      local_48[1] = '\0';
      local_48[2] = '\0';
      local_48[3] = '\0';
      local_48[4] = '\0';
      local_48[5] = '\0';
      local_48[6] = '\0';
      local_48[7] = '\0';
      iVar1 = RemoteCall::call(*(RemoteCall **)(this + 4),local_4c,0x24,local_48,0x408,true);
      if ((iVar1 == 0) && (__s = local_48 + 8, 0 < *(int *)(local_48 + 4))) {
        iVar5 = 0;
        do {
          local_40 = &local_38;
          __n = strlen((char *)__s);
          local_44 = __n;
          if (__n < 0x10) {
            psVar2 = &local_38;
            if (__n == 1) {
              local_38 = CONCAT31(local_38._1_3_,*__s);
            }
            else if (__n != 0) {
              goto LAB_00026e68;
            }
          }
          else {
            local_40 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
            local_38 = local_44;
            psVar2 = local_40;
LAB_00026e68:
            memcpy(psVar2,__s,__n);
            psVar2 = local_40;
          }
          *(undefined1 *)((int)psVar2 + local_44) = 0;
          puVar3 = *(undefined4 **)(param_2 + 4);
          local_3c = local_44;
          if (puVar3 == *(undefined4 **)(param_2 + 8)) {
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
            _M_realloc_insert<std::__cxx11::string>
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_2,
                       puVar3,&local_40);
            if (local_40 != &local_38) {
              operator_delete(local_40);
            }
          }
          else {
            *puVar3 = puVar3 + 2;
            if (local_40 == &local_38) {
              puVar3[2] = local_38;
              puVar3[3] = uStack_34;
              puVar3[4] = uStack_30;
              puVar3[5] = uStack_2c;
              puVar4 = *(undefined4 **)(param_2 + 4);
            }
            else {
              *puVar3 = local_40;
              puVar3[2] = local_38;
              puVar4 = puVar3;
            }
            puVar3[1] = local_44;
            *(undefined4 **)(param_2 + 4) = puVar4 + 6;
          }
          iVar5 = iVar5 + 1;
          __s = __s + 0x20;
        } while (iVar5 < *(int *)(local_48 + 4));
      }
      iVar5 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_4c,local_48);
      if (iVar5 != 0) {
        audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientSourceSetting.cpp","getActiveTracksName",
                   0xc2,"rcfree error.\n");
        return iVar1;
      }
    }
    else {
      iVar1 = -0x7c6;
    }
  }
  return iVar1;
}
