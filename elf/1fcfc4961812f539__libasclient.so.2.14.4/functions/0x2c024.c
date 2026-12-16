// 功能：ClientVolumeSetting：读取 StreamTypeList。
// 名称：getStreamTypeList
// 地址：0x2c024
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientVolumeSetting::getStreamTypeList(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

int __thiscall ClientVolumeSetting::getStreamTypeList(ClientVolumeSetting *this,vector *param_1)

{
  int iVar1;
  size_t __n;
  size_t *psVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *__s;
  int local_54;
  uchar *local_4c;
  int *local_48;
  size_t local_44;
  size_t *local_40;
  size_t local_3c;
  size_t local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_4c = (uchar *)0x0;
  local_48 = (int *)0x0;
  iVar1 = RemoteCall::rcalloc(*(RemoteCall **)(this + 4),&local_4c,4,(uchar **)&local_48,0x408);
  if (iVar1 == 0) {
    local_4c[0] = '(';
    local_4c[1] = '\0';
    local_4c[2] = '\0';
    local_4c[3] = '\0';
    local_48[0] = 0;
    local_48[1] = 0;
    local_54 = RemoteCall::call(*(RemoteCall **)(this + 4),local_4c,4,(uchar *)local_48,0x408,true);
    if (local_54 == 0) {
      local_54 = *local_48;
    }
    __s = local_48 + 2;
    if (0 < local_48[1]) {
      iVar1 = 0;
      do {
        local_40 = &local_38;
        __n = strlen((char *)__s);
        local_44 = __n;
        if (__n < 0x10) {
          psVar2 = &local_38;
          if (__n == 1) {
            local_38 = CONCAT31(local_38._1_3_,(char)*__s);
          }
          else if (__n != 0) {
            goto LAB_0002c108;
          }
        }
        else {
          local_40 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
          local_38 = local_44;
          psVar2 = local_40;
LAB_0002c108:
          memcpy(psVar2,__s,__n);
          psVar2 = local_40;
        }
        *(undefined1 *)((int)psVar2 + local_44) = 0;
        puVar3 = *(undefined4 **)(param_1 + 4);
        local_3c = local_44;
        if (puVar3 == *(undefined4 **)(param_1 + 8)) {
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          _M_realloc_insert<std::__cxx11::string>
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1,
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
            puVar4 = *(undefined4 **)(param_1 + 4);
          }
          else {
            *puVar3 = local_40;
            puVar3[2] = local_38;
            puVar4 = puVar3;
          }
          puVar3[1] = local_44;
          *(undefined4 **)(param_1 + 4) = puVar4 + 6;
        }
        iVar1 = iVar1 + 1;
        __s = __s + 8;
      } while (iVar1 < local_48[1]);
    }
    iVar1 = RemoteCall::rcfree(*(RemoteCall **)(this + 4),local_4c,local_48);
    if (iVar1 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","src/ClientVolumeSetting.cpp","getStreamTypeList",0x612
                 ,"rcfree error.\n");
      return local_54;
    }
  }
  else {
    local_54 = -0x7c6;
  }
  return local_54;
}
