// 功能：实现 NextWithComments：处理相关业务逻辑；调用 google::protobuf::io::Tokenizer::NextWithComments、operator_delete、NextChar、TryConsumeCommentStart、_M_realloc_insert<std::__cxx11::string_const&>，操作全局量 LAB_00097130、LAB_00096f10，按多分支选择处理路径，包含循环遍历。
// 名称：NextWithComments
// 地址：0x96e6c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Tokenizer::NextWithComments(std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >*,
   std::__cxx11::string*) */

int __thiscall
google::protobuf::io::Tokenizer::NextWithComments
          (Tokenizer *this,string *param_1,vector *param_2,string *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  Tokenizer *pTVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *local_44;
  int local_40;
  undefined1 local_3c [16];
  undefined2 local_2c;
  char local_2a;

  local_40 = 0;
  local_3c[0] = 0;
  local_2c = 0;
  local_2a = '\x01';
  if (param_1 != (string *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)param_1 = 0;
  }
  local_44 = local_3c;
  if (param_2 != (vector *)0x0) {
    iVar8 = *(int *)param_2;
    iVar9 = *(int *)(param_2 + 4);
    if (iVar8 != iVar9) {
      pvVar6 = (void *)(iVar8 + 8);
      iVar7 = iVar8;
      do {
        if (*(void **)((int)pvVar6 + -8) != pvVar6) {
          operator_delete(*(void **)((int)pvVar6 + -8));
        }
        iVar7 = iVar7 + 0x18;
        pvVar6 = (void *)((int)pvVar6 + 0x18);
      } while (iVar9 != iVar7);
      *(int *)(param_2 + 4) = iVar8;
    }
  }
  if (param_3 != (string *)0x0) {
    *(undefined4 *)(param_3 + 4) = 0;
    **(undefined1 **)param_3 = 0;
  }
  if (*(int *)this == 0) {
    local_2a = '\0';
    goto switchD_00096f76_default;
  }
  while (((byte)((char)this[0x58] - 9) < 0x18 &&
         ((int)((0x80001dU >> (uint)(byte)((char)this[0x58] - 9)) << 0x1f) < 0))) {
    NextChar(this);
  }
  uVar1 = TryConsumeCommentStart(this);
  switch(uVar1) {
  case 0:
    if (((char)local_2c != '\0') && (local_2c._1_1_ == '\0')) {
      if (local_2a == '\0') {
        if (param_2 != (vector *)0x0) {
          piVar2 = *(int **)(param_2 + 4);
          if (piVar2 == *(int **)(param_2 + 8)) {
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
            _M_realloc_insert<std::__cxx11::string_const&>
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_2,
                       piVar2,&local_44);
          }
          else {
            *piVar2 = (int)(piVar2 + 2);
            std::__cxx11::string::_M_construct<char*>(piVar2,local_44,local_44 + local_40,0);
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x18;
          }
        }
      }
      else {
        if (param_1 != (string *)0x0) {
          std::__cxx11::string::_M_append((char *)param_1,(uint)local_44);
        }
        local_2a = '\0';
      }
      local_40 = 0;
      *local_44 = 0;
    }
    local_2c = 0x101;
    ConsumeLineComment(this,(string *)&local_44);
LAB_00097130:
    if ((char)local_2c != '\0') {
      if (local_2a == '\0') {
        if (param_2 != (vector *)0x0) {
          piVar2 = *(int **)(param_2 + 4);
          if (piVar2 == *(int **)(param_2 + 8)) {
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
            _M_realloc_insert<std::__cxx11::string_const&>
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_2,
                       piVar2,&local_44);
          }
          else {
            *piVar2 = (int)(piVar2 + 2);
            std::__cxx11::string::_M_construct<char*>(piVar2,local_44,local_44 + local_40,0);
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x18;
          }
        }
      }
      else {
        if (param_1 != (string *)0x0) {
          std::__cxx11::string::_M_append((char *)param_1,(uint)local_44);
        }
        local_2a = '\0';
      }
      local_40 = 0;
      *local_44 = 0;
      local_2c = (ushort)local_2c._1_1_ << 8;
    }
  default:
switchD_00096f76_default:
    bVar3 = (char)this[0x58] - 9;
LAB_00096f10:
    if ((bVar3 < 0x18) && ((int)((0x80001dU >> (uint)bVar3) << 0x1f) < 0)) {
LAB_00096f04:
      NextChar(this);
      goto switchD_00096f20_default;
    }
    uVar1 = TryConsumeCommentStart(this);
    switch(uVar1) {
    case 0:
      if (((char)local_2c != '\0') && (local_2c._1_1_ == '\0')) {
        if (local_2a == '\0') {
          if (param_2 != (vector *)0x0) {
            piVar2 = *(int **)(param_2 + 4);
            if (piVar2 == *(int **)(param_2 + 8)) {
              std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
              _M_realloc_insert<std::__cxx11::string_const&>
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         param_2,piVar2,&local_44);
            }
            else {
              *piVar2 = (int)(piVar2 + 2);
              std::__cxx11::string::_M_construct<char*>(piVar2,local_44,local_44 + local_40,0);
              *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x18;
            }
          }
        }
        else {
          if (param_1 != (string *)0x0) {
            std::__cxx11::string::_M_append((char *)param_1,(uint)local_44);
          }
          local_2a = '\0';
        }
        local_40 = 0;
        *local_44 = 0;
      }
      local_2c = 0x101;
      ConsumeLineComment(this,(string *)&local_44);
    default:
switchD_00096f20_default:
      bVar3 = (char)this[0x58] - 9;
      goto LAB_00096f10;
    case 1:
      if ((char)local_2c != '\0') {
        if (local_2a == '\0') {
          if (param_2 != (vector *)0x0) {
            piVar2 = *(int **)(param_2 + 4);
            if (piVar2 == *(int **)(param_2 + 8)) {
              std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
              _M_realloc_insert<std::__cxx11::string_const&>
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         param_2,piVar2,&local_44);
            }
            else {
              *piVar2 = (int)(piVar2 + 2);
              std::__cxx11::string::_M_construct<char*>(piVar2,local_44,local_44 + local_40,0);
              *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x18;
            }
          }
        }
        else {
          if (param_1 != (string *)0x0) {
            std::__cxx11::string::_M_append((char *)param_1,(uint)local_44);
          }
          local_2a = '\0';
        }
        local_40 = 0;
        *local_44 = 0;
      }
      local_2c = 1;
      ConsumeBlockComment(this,(string *)&local_44);
      while( true ) {
        bVar3 = (char)this[0x58] - 9;
        if (0x17 < bVar3) break;
        if (-1 < (int)((0x80001dU >> (uint)bVar3) << 0x1f)) {
          if (this[0x58] == (Tokenizer)0xa) goto LAB_00096f04;
          break;
        }
        NextChar(this);
      }
      goto LAB_00096f10;
    case 2:
      goto switchD_00096f20_caseD_2;
    case 3:
      if (this[0x58] == (Tokenizer)0xa) goto LAB_000971ce;
      iVar8 = Next(this);
      if (iVar8 != 0) {
        pTVar5 = this + 4;
        iVar9 = std::__cxx11::string::compare((char *)pTVar5);
        if (((iVar9 != 0) && (iVar9 = std::__cxx11::string::compare((char *)pTVar5), iVar9 != 0)) &&
           (iVar9 = std::__cxx11::string::compare((char *)pTVar5), iVar9 != 0)) break;
      }
      if ((char)local_2c != '\0') {
        if (local_2a == '\0') {
          if (param_2 != (vector *)0x0) {
            piVar2 = *(int **)(param_2 + 4);
            if (piVar2 == *(int **)(param_2 + 8)) {
              std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
              _M_realloc_insert<std::__cxx11::string_const&>
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         param_2,piVar2,&local_44);
            }
            else {
              *piVar2 = (int)(piVar2 + 2);
              std::__cxx11::string::_M_construct<char*>(piVar2,local_44,local_44 + local_40,0);
              *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x18;
            }
          }
        }
        else {
          if (param_1 != (string *)0x0) {
            std::__cxx11::string::_M_append((char *)param_1,(uint)local_44);
          }
          local_2a = '\0';
        }
        local_40 = 0;
        *local_44 = 0;
        local_2c = (ushort)local_2c._1_1_ << 8;
      }
      goto LAB_00096f3a;
    }
  case 1:
    if ((char)local_2c != '\0') {
      if (local_2a == '\0') {
        if (param_2 != (vector *)0x0) {
          piVar2 = *(int **)(param_2 + 4);
          if (piVar2 == *(int **)(param_2 + 8)) {
            std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
            _M_realloc_insert<std::__cxx11::string_const&>
                      ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_2,
                       piVar2,&local_44);
          }
          else {
            *piVar2 = (int)(piVar2 + 2);
            std::__cxx11::string::_M_construct<char*>(piVar2,local_44,local_44 + local_40,0);
            *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x18;
          }
        }
      }
      else {
        if (param_1 != (string *)0x0) {
          std::__cxx11::string::_M_append((char *)param_1,(uint)local_44);
        }
        local_2a = '\0';
      }
      local_40 = 0;
      *local_44 = 0;
    }
    local_2c = 1;
    ConsumeBlockComment(this,(string *)&local_44);
    while( true ) {
      uVar4 = (uint)(byte)((char)this[0x58] - 9);
      if (0x17 < uVar4) break;
      if (-1 < (int)((0x80001dU >> uVar4) << 0x1f)) {
        if (this[0x58] == (Tokenizer)0xa) {
          NextChar(this);
          goto LAB_00097130;
        }
        break;
      }
      NextChar(this);
    }
    local_40 = 0;
    *local_44 = 0;
    local_2c = local_2c & 0xff00;
    iVar8 = Next(this);
    break;
  case 2:
switchD_00096f20_caseD_2:
    iVar8 = 1;
    break;
  case 3:
    if (this[0x58] == (Tokenizer)0xa) {
      NextChar(this);
      goto switchD_00096f76_default;
    }
    iVar8 = Next(this);
  }
  if ((param_3 != (string *)0x0) && ((char)local_2c != '\0')) {
    std::__cxx11::string::swap((string *)&local_44);
  }
LAB_00096f3a:
  if (local_44 != local_3c) {
    operator_delete(local_44);
  }
  return iVar8;
LAB_000971ce:
  NextChar(this);
  if ((char)local_2c != '\0') {
    if (local_2a == '\0') {
      if (param_2 != (vector *)0x0) {
        piVar2 = *(int **)(param_2 + 4);
        if (piVar2 == *(int **)(param_2 + 8)) {
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          _M_realloc_insert<std::__cxx11::string_const&>
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_2,
                     piVar2,&local_44);
        }
        else {
          *piVar2 = (int)(piVar2 + 2);
          std::__cxx11::string::_M_construct<char*>(piVar2,local_44,local_44 + local_40,0);
          *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x18;
        }
      }
    }
    else if (param_1 != (string *)0x0) {
      std::__cxx11::string::_M_append((char *)param_1,(uint)local_44);
    }
    local_40 = 0;
    *local_44 = 0;
    local_2c = (ushort)local_2c._1_1_ << 8;
  }
  local_2a = '\0';
  bVar3 = (char)this[0x58] - 9;
  goto LAB_00096f10;
}
