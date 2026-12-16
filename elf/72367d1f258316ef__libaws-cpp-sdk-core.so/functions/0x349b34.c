// 功能：GetTheLights::LeaveRoom(std::function<void()>)：原子自减计数，结果 <0 触发断言；当计数归零时执行传入回调（最后一盏灯熄灭）。
// 名称：LeaveRoom
// 地址：0x349b34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::GetTheLights::LeaveRoom(std::function<void ()>&&) */

void __thiscall Aws::Utils::GetTheLights::LeaveRoom(GetTheLights *this,function *param_1)

{
  int iVar1;

  iVar1 = std::__atomic_base<int>::operator--((__atomic_base<int> *)this);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cpy >= 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/GetTheLights.cpp"
                  ,0x1d,"void Aws::Utils::GetTheLights::LeaveRoom(std::function<void()>&&)");
  }
  if (iVar1 == 0) {
    std::function<void()>::operator()((function<void()> *)param_1);
  }
  return;
}
