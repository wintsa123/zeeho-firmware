// 功能：实现 SplitStringUsing：复制、移动或整理数据；调用 google::protobuf::SplitStringUsing、strlen、std::__cxx11::string::find_first_not_of、std::__cxx11::string::find_first_of、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访…
// 名称：SplitStringUsing
// 地址：0x5e2a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SplitStringUsing(std::__cxx11::string const&, char const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >*) */

void google::protobuf::SplitStringUsing(string *param_1,char *param_2,vector *param_3)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint extraout_r2;
  char *pcVar7;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  cVar1 = *param_2;
  if ((cVar1 == '\0') || (param_2[1] != '\0')) {
    strlen(param_2);
    uVar2 = std::__cxx11::string::find_first_not_of((char *)param_1,(uint)param_2,0);
    if (uVar2 != 0xffffffff) {
      do {
        strlen(param_2);
        puVar3 = (undefined1 *)
                 std::__cxx11::string::find_first_of((char *)param_1,(uint)param_2,uVar2);
        uVar6 = *(uint *)(param_1 + 4);
        if (puVar3 == (undefined1 *)0xffffffff) {
          if (uVar2 <= uVar6) {
            local_38[0] = auStack_30;
            std::__cxx11::string::_M_construct<char_const*>
                      (local_38,*(int *)param_1 + uVar2,uVar6 + *(int *)param_1,0);
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
            emplace_back<std::__cxx11::string>
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_3,
                       (string *)local_38);
            if (local_38[0] == auStack_30) {
              return;
            }
            operator_delete(local_38[0]);
            return;
          }
LAB_0005e3d6:
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar2,uVar6);
          if (local_38[0] != puVar3) {
            operator_delete(local_38[0]);
          }
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        if (uVar6 < uVar2) {
          std::__throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr"
                     ,uVar2,uVar6);
          uVar6 = extraout_r2;
          goto LAB_0005e3d6;
        }
        uVar6 = uVar6 - uVar2;
        if ((int)puVar3 - uVar2 < uVar6) {
          uVar6 = (int)puVar3 - uVar2;
        }
        local_38[0] = auStack_30;
        std::__cxx11::string::_M_construct<char_const*>
                  (local_38,*(int *)param_1 + uVar2,*(int *)param_1 + uVar2 + uVar6,0);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        emplace_back<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_3,
                   (string *)local_38);
        if (local_38[0] != auStack_30) {
          operator_delete(local_38[0]);
        }
        strlen(param_2);
        uVar2 = std::__cxx11::string::find_first_not_of((char *)param_1,(uint)param_2,(uint)puVar3);
      } while (uVar2 != 0xffffffff);
    }
  }
  else {
    pcVar4 = *(char **)param_1;
    pcVar7 = pcVar4 + *(int *)(param_1 + 4);
    if (pcVar4 != pcVar7) {
      do {
        pcVar5 = pcVar4;
        if (*pcVar4 == cVar1) {
          pcVar5 = pcVar4 + 1;
        }
        else {
          do {
            pcVar5 = pcVar5 + 1;
            if (pcVar5 == pcVar7) break;
          } while (*pcVar5 != cVar1);
          local_38[0] = auStack_30;
          std::__cxx11::string::_M_construct<char_const*>(local_38,pcVar4,pcVar5,0);
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          emplace_back<std::__cxx11::string>
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_3,
                     (string *)local_38);
          if (local_38[0] != auStack_30) {
            operator_delete(local_38[0]);
          }
        }
        pcVar4 = pcVar5;
      } while (pcVar7 != pcVar5);
    }
  }
  return;
}
