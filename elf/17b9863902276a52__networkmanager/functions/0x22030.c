// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、__android_log_print、std::_Rb_tree_increment、FUN_0002200c、std::__cxx11::string::append，使用字符串 "WifiConfig"，并访问全局量 LAB_00022112，根据条件分支处理。
// 名称：FUN_00022030
// 地址：0x22030
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00022030(int param_1)

{
  string *psVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  ssize_t sVar5;
  char *pcVar6;
  undefined4 uVar7;
  _Rb_tree_node_base *p_Var8;
  undefined1 auStack_a0 [24];
  undefined1 *local_88;
  size_t sStack_84;
  undefined1 local_80 [16];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [28];

  FUN_00017c9c(auStack_a0,"WifiConfig","WifiConfig","setSoftapCfgFileContent",0);
  if (*(int *)(param_1 + 0x14) == 0) {
    __android_log_print(6,"WifiConfig","Error, There aren\'t any AP configurate infomation!");
    uVar7 = 0xffffffff;
    goto LAB_00022112;
  }
  local_88 = local_80;
  local_80[0] = 0;
  sStack_84 = 0;
  for (p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0xc);
      p_Var8 != (_Rb_tree_node_base *)(param_1 + 4);
      p_Var8 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var8)) {
    FUN_0002200c(asStack_70,p_Var8 + 0x10,0x3d);
    psVar1 = (string *)std::__cxx11::string::append(asStack_70);
    std::__cxx11::string::string(asStack_58,psVar1);
    psVar1 = (string *)std::__cxx11::string::append((uint)asStack_58,'\x01');
    std::__cxx11::string::string(asStack_40,psVar1);
    std::__cxx11::string::operator+=((string *)&local_88,asStack_40);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  iVar2 = open64(*(char **)(param_1 + 0x18),0x8241,0x1b0);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar7 = *(undefined4 *)(param_1 + 0x18);
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,"WifiConfig","Open \"%s\" fail, errorInfo : %s",uVar7,pcVar4);
LAB_00022108:
    uVar7 = 0xffffffff;
  }
  else {
    sVar5 = write(iVar2,local_88,sStack_84);
    if (sVar5 < 0) {
      piVar3 = __errno_location();
      uVar7 = *(undefined4 *)(param_1 + 0x18);
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"WifiConfig","Write \"%s\" fail, errorInfo : %s",uVar7,pcVar4);
      iVar2 = close(iVar2);
      if (iVar2 != 0) {
        pcVar6 = strerror(*piVar3);
        __android_log_print(6,"WifiConfig","Close fail,errorInfo:%s",pcVar6,pcVar4);
      }
      goto LAB_00022108;
    }
    fsync(iVar2);
    iVar2 = close(iVar2);
    if (iVar2 != 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __android_log_print(6,"WifiConfig","Close fail,errorInfo:%s",pcVar4);
    }
    uVar7 = 0;
  }
  std::__cxx11::string::_M_dispose();
LAB_00022112:
  FUN_00017d80(auStack_a0);
  return uVar7;
}
