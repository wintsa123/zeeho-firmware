// 功能：实现 makePath：处理相关业务逻辑；调用 Json::Path::makePath、addPathInArg、strchr、FUN_00178ce4、PathArgument::PathArgument，使用字符串 "[."，并访问全局量 LAB_0017b24a，根据条件分支处理。
// 名称：makePath
// 地址：0x17b210
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Path::makePath(std::__cxx11::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&) */

void __thiscall Json::Path::makePath(Path *this,string *param_1,vector *param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  undefined4 local_64;
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [28];

  pbVar4 = *(byte **)param_1;
  local_64 = *(undefined4 *)param_2;
  pbVar6 = pbVar4 + *(int *)(param_1 + 4);
  if (pbVar6 != pbVar4) {
    do {
      while (uVar2 = (uint)*pbVar4, uVar2 != 0x5b) {
        if (uVar2 == 0x25) {
          pbVar5 = pbVar4 + 1;
          addPathInArg(this,param_1,param_2,&local_64,2);
        }
        else if (uVar2 == 0x5d || uVar2 == 0x2e) {
          pbVar5 = pbVar4 + 1;
        }
        else {
          pbVar5 = pbVar4;
          while( true ) {
            pcVar1 = strchr("[.",uVar2);
            if (pcVar1 != (char *)0x0) break;
            pbVar5 = pbVar5 + 1;
            if (pbVar6 == pbVar5) {
              pbVar5 = pbVar6;
              break;
            }
            uVar2 = (uint)*pbVar5;
          }
          local_60[0] = auStack_58;
          FUN_00178ce4((string *)local_60,pbVar4,pbVar5);
          PathArgument::PathArgument((PathArgument *)local_48,(string *)local_60);
          std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
          emplace_back<Json::PathArgument>
                    ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                     (PathArgument *)local_48);
          if (local_48[0] != auStack_40) {
            operator_delete(local_48[0]);
          }
          if (local_60[0] != auStack_58) {
            operator_delete(local_60[0]);
          }
        }
LAB_0017b24a:
        pbVar4 = pbVar5;
        if (pbVar6 == pbVar5) {
          return;
        }
      }
      uVar2 = (uint)pbVar4[1];
      pbVar7 = pbVar4 + 1;
      if (uVar2 == 0x25) {
        addPathInArg(this,param_1,param_2,&local_64,1);
        if (pbVar7 != pbVar6) goto LAB_0017b2aa;
LAB_0017b340:
        pbVar5 = pbVar6;
      }
      else {
        if ((pbVar6 == pbVar7) || (9 < uVar2 - 0x30)) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0;
          pbVar4 = pbVar4 + 2;
          do {
            pbVar7 = pbVar4;
            uVar3 = (uVar2 + uVar3 * 10) - 0x30;
            if (pbVar6 == pbVar7) break;
            uVar2 = (uint)*pbVar7;
            pbVar4 = pbVar7 + 1;
          } while (uVar2 - 0x30 < 10);
        }
        PathArgument::PathArgument((PathArgument *)local_48,uVar3);
        std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
        emplace_back<Json::PathArgument>
                  ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,
                   (PathArgument *)local_48);
        if (local_48[0] != auStack_40) {
          operator_delete(local_48[0]);
        }
        if (pbVar7 == pbVar6) goto LAB_0017b340;
LAB_0017b2aa:
        pbVar5 = pbVar7 + 1;
        if (pbVar7[1] == 0x5d) goto LAB_0017b24a;
      }
      invalidPath((string *)this,(int)param_1);
      pbVar4 = pbVar5;
    } while (pbVar6 != pbVar5);
  }
  return;
}
